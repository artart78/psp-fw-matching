/*
 * Source: psp-fws/src/iofilemgr/iofilemgr_tail.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-builtin */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "iofilemgr_decls.h"

/* user-buffer check as an inline predicate: its early `return 1` makes the k1 test a branch-likely */
static inline s32 k1BufOk(const void *p, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return (((u32)p | size | ((u32)p + size)) >> 31) == 0;
}

#if FW_VERSION == 100
s32 do_close(SceUID fd, s32 async, s32 remove)
{
	SceIoIob *iob;
	u32 oldK1;
	s32 ret;

	oldK1 = shiftK1();
	ret = validate_fd(fd, 0, 4, 2, &iob);
	if (ret < 0)
		goto out;
	if (iob->i_flgs & 8) {
		setK1(oldK1);
		Kprintf(D_00004594, "do_close", fd);
		return 0x80020323;
	}
	if (iob->i_de == NULL) {
		ret = 0;
		if (async)
			ret = start_async(iob, 0);
	} else {
		if (iob->i_de->d_dp->dt_func->df_close == NULL) {
			setK1(oldK1);
			return 0x80020325;
		}
		if (!async) {
			ret = iob->i_de->d_dp->dt_func->df_close(iob);
			if (ret >= 0)
				ret = 0;
		} else
			ret = start_async(iob, 2);
	}
	if (remove && ret >= 0)
		free_iob(iob);
out:
	setK1(oldK1);
	return ret;
}

s32 sceIoClose(SceUID fd) {
    return do_close(fd, 0, 1);
}

s32 sceIoCloseAsync(SceUID fd) {
    return do_close(fd, 1, 0);
}

s32 sceIoCloseAll(void) {
    SceIoIob *iob;
    s32 fd;
    u32 oldK1 = shiftK1();

    for (fd = 0; fd < 64; fd++) {
        if (validate_fd(fd, 0, 4, 6, &iob) < 0)
            continue;
        if ((iob->i_flgs & 8) != 0)
            continue;
        if (iob->i_de != NULL && iob->i_de->d_dp->dt_func->df_close != NULL)
            iob->i_de->d_dp->dt_func->df_close(iob);
        free_iob(iob);
    }
    setK1(oldK1);
    return 0;
}

INCLUDE_RODATA("nonmatchings/iofilemgr_tail", D_00005118);

SceUID do_open(const char *path, s32 flags, SceMode mode, s32 async) {
    SceIoIob *iob;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)path < 0) {
        Kprintf(D_00005118, "do_open", path);
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = alloc_iob(&iob);
    if (ret >= 0) {
        iob->i_de = (SceIoDeviceEntry *)-1;
        iob->asyncArgs[0] = (s32)path;
        iob->asyncArgs[1] = flags;
        iob->asyncArgs[2] = mode;
        if (!async) {
            ret = open_main(iob);
        } else {
            ret = start_async(iob, 1);
            if (ret >= 0) {
                ret = iob->fd;
            }
        }
        if (ret < 0) {
            free_iob(iob);
        }
    }
    setK1(oldK1);
    return ret;
}

INCLUDE_RODATA("nonmatchings/iofilemgr_tail", D_00005130);

s32 open_main(SceIoIob *iob) {
    SceIoDeviceEntry *dev;
    SceIoDeviceTable *dp;
    s32 unit;
    char *path;
    char *buf;
    s32 ret;
    s32 dtype;

    ret = (s32)alloc_pathbuf();
    buf = (char *)ret;
    if (ret == 0) {
        Kprintf(D_00005130, "open_main");
        return 0x80020190;
    }
    path = (char *)ret;
    dtype = parsefile((const char *)iob->asyncArgs[0], &dev, &unit, &path);
    if (dtype < 0) {
        ret = dtype;
        goto out;
    }
    iob->d_type = dtype;
    iob->i_unit = unit;
    iob->i_flgs = iob->asyncArgs[1];
    iob->i_de = dev;
    ret = 0x80020325;
    dp = dev->d_dp;
    if (dp->dt_func->df_open != NULL) {
        if (iob->asyncArgs[1] & 0x2000000) {
            iob_power_lock(iob);
        }
        ret = dp->dt_func->df_open(iob, path, iob->asyncArgs[1], iob->asyncArgs[2]);
        if (ret >= 0) {
            ret = iob->fd;
        }
    }
out:
    if (buf != NULL) {
        free_pathbuf(buf);
    }
    return ret;
}

SceUID sceIoOpen(const char *file, s32 flags, SceMode mode) {
    return do_open(file, flags, mode, 0);
}

SceUID sceIoOpenAsync(const char *file, s32 flags, SceMode mode) {
    return do_open(file, flags, mode, 1);
}

s32 sceIoReopen(s32 file_arg, s32 flags, s32 mode, s32 fd) {
    const char *file = (const char *)file_arg;
    SceIoIob *iob;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)file < 0) {
        Kprintf(D_00005118, "sceIoReopen", file);
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = do_close(fd, 0, 0);
    if (ret < 0) {
        Kprintf("iofilemgr.c:%s:CANNOT Close old fd %d, retval:0x%x\n", "sceIoReopen", fd, ret);
        setK1(oldK1);
        return ret;
    }
    ret = validate_fd(fd, 0, 2, 3, &iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    iob_power_unlock(iob);
    iob->asyncArgs[0] = (s32)file;
    iob->asyncArgs[1] = flags;
    iob->asyncArgs[2] = mode;
    ret = open_main(iob);
    if (ret < 0) {
        free_iob(iob);
    }
    setK1(oldK1);
    return ret;
}

INCLUDE_RODATA("nonmatchings/iofilemgr_tail", D_0000466C);

s32 do_read(SceUID fd, void *data, SceSize size, s32 async) {
    SceIoIob *iob;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    if (!k1BufOk(data, size)) {
        Kprintf(D_0000466C, "do_read", data, size);
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = validate_fd(fd, 1, 4, 0, &iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    if (iob->i_de->d_dp->dt_func->df_read == NULL) {
        setK1(oldK1);
        return 0x80020325;
    }
    if (!async) {
        ret = iob->i_de->d_dp->dt_func->df_read(iob, data, size);
    } else {
        iob->asyncArgs[0] = (s32)data;
        iob->asyncArgs[1] = size;
        ret = start_async(iob, 3);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoRead(SceUID fd, void *data, SceSize size) {
    return do_read(fd, data, size, 0);
}

s32 sceIoReadAsync(SceUID fd, void *data, SceSize size) {
    return do_read(fd, data, size, 1);
}

s32 do_write(SceUID fd, const void *data, SceSize size, s32 async) {
    SceIoIob *iob;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    if (!k1BufOk(data, size)) {
        Kprintf(D_0000466C, "do_write", data, size);
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = validate_fd(fd, 2, 2, 0, &iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    if (iob->i_de->d_dp->dt_func->df_write == NULL) {
        setK1(oldK1);
        return 0x80020325;
    }
    if (!async) {
        ret = iob->i_de->d_dp->dt_func->df_write(iob, data, size);
    } else {
        iob->asyncArgs[0] = (s32)data;
        iob->asyncArgs[1] = size;
        ret = start_async(iob, 4);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoWrite(SceUID fd, const void *data, SceSize size) {
    return do_write(fd, data, size, 0);
}

s32 sceIoWriteAsync(SceUID fd, const void *data, SceSize size) {
    return do_write(fd, data, size, 1);
}

SceOff do_lseek(SceUID fd, SceOff offset, s32 whence, s32 async) {
    SceIoIob *iob;
    u32 oldK1;
    s64 ret;

    oldK1 = shiftK1();
    ret = validate_fd(fd, 0, 4, 0, &iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    if ((u32)whence >= 3) {
        setK1(oldK1);
        return 0x80020324;
    }
    if (iob->i_de->d_dp->dt_func->df_lseek == NULL) {
        setK1(oldK1);
        return 0x80020325;
    }
    if (!async) {
        ret = iob->i_de->d_dp->dt_func->df_lseek(iob, offset, whence);
    } else {
        *(SceOff *)&iob->asyncArgs[0] = offset;
        iob->asyncArgs[2] = whence;
        ret = start_async(iob, 5);
    }
    setK1(oldK1);
    return ret;
}

SceOff sceIoLseek(SceUID fd, SceOff offset, s32 whence) {
    return do_lseek(fd, offset, whence, 0);
}

SceOff sceIoLseekAsync(SceUID fd, SceOff offset, s32 whence) {
    return do_lseek(fd, offset, whence, 1);
}

s32 sceIoLseek32(SceUID fd, s32 offset, s32 whence) {
    return do_lseek(fd, offset, whence, 0);
}

s32 sceIoLseek32Async(SceUID fd, s32 offset, s32 whence) {
    return do_lseek(fd, offset, whence, 1);
}

s32 do_ioctl(SceUID fd, s32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen, s32 async) {
    SceIoIob *iob;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)indata | inlen | ((u32)indata + inlen)) < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer and size, argp: 0x%x %d\n", D_00004758, indata, inlen);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)((u32)outdata | outlen | ((u32)outdata + outlen)) < 0) {
        Kprintf(D_000046F0, D_00004758, outdata, outlen);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && ((cmd >> 15) & 1)) {
        Kprintf(D_0000472C, D_00004758);
        setK1(oldK1);
        return 0x800200D1;
    }
    ret = validate_fd(fd, 0, 2, 0, &iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    if (iob->i_de->d_dp->dt_func->df_ioctl == NULL) {
        setK1(oldK1);
        return 0x80020325;
    }
    if (!async) {
        ret = iob->i_de->d_dp->dt_func->df_ioctl(iob, cmd, indata, inlen, outdata, outlen);
    } else {
        iob->asyncArgs[0] = cmd;
        iob->asyncArgs[1] = (s32)indata;
        iob->asyncArgs[2] = inlen;
        iob->asyncArgs[3] = (s32)outdata;
        iob->asyncArgs[4] = outlen;
        ret = start_async(iob, 6);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoIoctl(SceUID fd, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen) {
    return do_ioctl(fd, cmd, indata, inlen, outdata, outlen, 0);
}

s32 sceIoIoctlAsync(SceUID fd, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen) {
    return do_ioctl(fd, cmd, indata, inlen, outdata, outlen, 1);
}

INCLUDE_RODATA("nonmatchings/iofilemgr_tail", D_000046F0);

INCLUDE_RODATA("nonmatchings/iofilemgr_tail", D_0000472C);

INCLUDE_RODATA("nonmatchings/iofilemgr_tail", D_00004758);

SceUID sceIoDopen(const char *dirname) {
    SceIoIob *iob;
    SceIoDeviceEntry *dev;
    s32 unit;
    char *path;
    char *buf;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)dirname < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer: %x\n", "sceIoDopen", dirname);
        setK1(oldK1);
        return 0x800200D3;
    }
    buf = alloc_pathbuf();
    if (buf == NULL) {
        Kprintf(D_00005130, "sceIoDopen");
        setK1(oldK1);
        return 0x80020190;
    }
    ret = alloc_iob(&iob);
    if (ret < 0) {
        goto out_buf;
    }
    path = buf;
    {
        SceIoIob *p = iob;
        s32 dtype = parsefile(dirname, &dev, &unit, &path);
        if (dtype < 0) {
            ret = dtype;
            goto out_iob;
        }
        p->d_type = dtype;
        p->i_de = dev;
        p->i_unit = unit;
        p->i_flgs = 0x1000008;
        ret = 0x80020325;
        if (dev->d_dp->dt_func->df_dopen != NULL) {
            ret = dev->d_dp->dt_func->df_dopen(p, path);
            if (ret >= 0) {
                ret = iob->fd;
                goto out_buf;
            }
        }
    }
out_iob:
    free_iob(iob);
out_buf:
    if (buf != NULL) {
        free_pathbuf(buf);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoDread(SceUID fd, SceIoDirent *dir) {
    SceIoIob *iob;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)dir < 0) {
        Kprintf(D_00005118, "sceIoDread", dir);
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = validate_fd(fd, 8, 4, 0, &iob);
    if (ret >= 0) {
        ret = 0x80020325;
        if (iob->i_de->d_dp->dt_func->df_dread != NULL) {
            ret = iob->i_de->d_dp->dt_func->df_dread(iob, dir);
        }
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoDclose(SceUID fd) {
    SceIoIob *iob;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    ret = validate_fd(fd, 8, 4, 2, &iob);
    if (ret >= 0) {
        ret = 0x80020325;
        if (iob->i_de != NULL) {
            if (iob->i_de->d_dp->dt_func->df_dclose != NULL) {
                ret = iob->i_de->d_dp->dt_func->df_dclose(iob);
                if (ret >= 0) {
                    goto free;
                }
            }
        } else {
free:
            free_iob(iob);
            setK1(oldK1);
            return 0;
        }
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoRemove(const char *file) {
    SceIoIob *iob;
    SceIoDeviceEntry *dev;
    s32 unit;
    char *path;
    char *buf;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)file < 0) {
        Kprintf(D_00005118, "sceIoRemove", file);
        setK1(oldK1);
        return 0x800200D3;
    }
    buf = alloc_pathbuf();
    if (buf == NULL) {
        Kprintf(D_00005130, "sceIoRemove");
        setK1(oldK1);
        return 0x80020190;
    }
    ret = alloc_iob(&iob);
    if (ret >= 0) {
        SceIoIob *p = iob;
        s32 res;
        path = buf;
        res = parsefile(file, &dev, &unit, &path);
        if (res < 0) {
            goto set_ret;
        }
        p->d_type = res;
        p->i_de = dev;
        p->i_unit = unit;
        p->i_flgs = 0x1000000;
        if (dev->d_dp->dt_func->df_remove != NULL) {
            res = dev->d_dp->dt_func->df_remove(p, path);
        set_ret:
            ret = res;
        } else {
            ret = 0x80020325;
        }
        free_iob(iob);
    }
    if (buf != NULL) {
        free_pathbuf(buf);
    }
    setK1(oldK1);
    return ret;
}

s32 xx_dir(const char *path, SceMode mode, s32 action) {
    char str[32];
    SceIoIob *iob;
    SceIoDeviceEntry *dev;
    s32 unit;
    char *dirName;
    char *buf;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)path < 0) {
        Kprintf(D_00005118, "xx_dir", path);
        setK1(oldK1);
        return 0x800200D3;
    }
    buf = alloc_pathbuf();
    if (buf == NULL) {
        Kprintf(D_00005130, "xx_dir");
        setK1(oldK1);
        return 0x80020190;
    }
    ret = alloc_iob(&iob);
    if (ret >= 0) {
        SceIoIob *p = iob;
        s32 res;
        dirName = buf;
        res = parsefile(path, &dev, &unit, &dirName);
        if (res < 0) {
            goto set_ret;
        }
        p->d_type = res;
        p->i_flgs = 0x1000000;
        p->i_unit = unit;
        p->i_de = dev;
        switch (action) {
        case 1:
            if (dev->d_dp->dt_func->df_mkdir != NULL) {
                ret = dev->d_dp->dt_func->df_mkdir(p, dirName, mode);
            } else {
                ret = 0x80020325;
            }
            break;
        case 0: {
            char **ktls;
            s32 len;
            char *curPath;
            sprintf(str, "%s%d:", dev->d_dp->dt_string, unit);
            ktls = (char **)sceKernelGetKTLS(g_ktls);
            if (ktls == NULL) {
                ret = 0x80020190;
                break;
            }
            if (*ktls != NULL) {
                sceKernelFreeHeapMemory(g_heap, *ktls);
            }
            len = strlen(str) + strlen(dirName) + 1;
            curPath = (char *)sceKernelAllocHeapMemory(g_heap, len);
            *ktls = curPath;
            if (curPath == NULL) {
                ret = 0x80020190;
                break;
            }
            strcpy(curPath, str);
            strcat(*ktls, dirName);
            ret = 0;
            break;
        }
        case 2:
            if (dev->d_dp->dt_func->df_rmdir != NULL) {
                res = dev->d_dp->dt_func->df_rmdir(p, dirName);
            set_ret:
                ret = res;
            } else {
                ret = 0x80020325;
            }
            break;
        default:
            ret = 0x80020325;
            break;
        }
        free_iob(iob);
    }
    if (buf != NULL) {
        free_pathbuf(buf);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoMkdir(const char *path, SceMode mode) {
    return xx_dir(path, mode, 1);
}

s32 sceIoRmdir(const char *path) {
    return xx_dir(path, 0, 2);
}

s32 sceIoChdir(const char *path) {
    return xx_dir(path, 0, 0);
}

s32 sceIoSync(const char *device, u32 unk) {
    u32 oldK1 = shiftK1();
    s32 ret = sceIoDevctl(device, 0x100, &unk, 4, NULL, 0);
    setK1(oldK1);
    return ret;
}

s32 xx_stat(const char *file, SceIoStat *stat, u32 bits, s32 isGet) {
    SceIoIob *iob;
    SceIoDeviceEntry *dev;
    s32 unit;
    char *path;
    char *buf;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)file < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer path: 0x%x\n", "xx_stat", file);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)stat < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer buf: 0x%x\n", "xx_stat", stat);
        setK1(oldK1);
        return 0x800200D3;
    }
    buf = alloc_pathbuf();
    if (buf == NULL) {
        Kprintf(D_00005130, "xx_stat");
        setK1(oldK1);
        return 0x80020190;
    }
    ret = alloc_iob(&iob);
    if (ret < 0) {
        goto out_buf;
    }
    {
        SceIoIob *p = iob;
        s32 res;
        path = buf;
        res = parsefile(file, &dev, &unit, &path);
        if (res < 0) {
            goto set_ret;
        }
        p->d_type = res;
        p->i_unit = unit;
        p->i_flgs = 0x1000000;
        p->i_de = dev;
        switch (isGet) {
        case 0:
            if (dev->d_dp->dt_func->df_chstat != NULL) {
                res = dev->d_dp->dt_func->df_chstat(p, path, stat, bits);
                goto set_ret;
            }
            ret = 0x80020325;
            break;
        case 1:
            if (dev->d_dp->dt_func->df_getstat != NULL) {
                res = dev->d_dp->dt_func->df_getstat(p, path, stat);
            set_ret:
                ret = res;
            } else {
                ret = 0x80020325;
            }
            break;
        default:
            ret = 0x80020325;
            break;
        }
        free_iob(iob);
    }
out_buf:
    if (buf != NULL) {
        free_pathbuf(buf);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoGetstat(const char *file, SceIoStat *stat) {
    return xx_stat(file, stat, 0, 1);
}

s32 sceIoChstat(const char *file, SceIoStat *stat, u32 bits) {
    return xx_stat(file, stat, bits, 0);
}

/* 2.01+: moved after sceIoChstat, checks the user pointer itself and calls the devctl body */

s32 sceIoRename(const char *oldname, const char *newname) {
    SceIoIob *iob;
    SceIoDeviceEntry *dev1;
    s32 unit1;
    char *path1;
    SceIoDeviceEntry *dev2;
    s32 unit2;
    char *path2;
    char *buf1;
    char *buf2;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)oldname < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer oldname: 0x%x\n", "sceIoRename", oldname);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)newname < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer newname: 0x%x\n", "sceIoRename", newname);
        setK1(oldK1);
        return 0x800200D3;
    }
    buf1 = alloc_pathbuf();
    if (buf1 == NULL) {
        Kprintf(D_00005130, "sceIoRename");
        setK1(oldK1);
        return 0x80020190;
    }
    buf2 = alloc_pathbuf();
    if (buf2 == NULL) {
        free_pathbuf(buf1);
        Kprintf(D_00005130, "sceIoRename");
        setK1(oldK1);
        return 0x80020190;
    }
    ret = alloc_iob(&iob);
    if (ret >= 0) {
        SceIoIob *p = iob;
        const char *newp;
        s32 res;
        path1 = buf1;
        res = parsefile(oldname, &dev1, &unit1, &path1);
        if (res < 0) {
            goto set_ret;
        }
        p->d_type = res;
        if (strchr(newname, ':') != NULL) {
            path2 = buf2;
            res = parsefile(newname, &dev2, &unit2, &path2);
            if (res < 0) {
                goto set_ret;
            }
            if (dev2 != dev1) {
                goto err_xdev;
            }
            if (unit2 == unit1) {
                newp = path2;
            } else {
            err_xdev:
                ret = 0x80020322;
                goto out_iob;
            }
        } else {
            newp = newname;
        }
        p->i_unit = unit1;
        p->i_flgs = 0x1000000;
        p->i_de = dev1;
        if (dev1->d_dp->dt_func->df_rename != NULL) {
            res = dev1->d_dp->dt_func->df_rename(p, path1, (char *)newp);
        set_ret:
            ret = res;
        } else {
            ret = 0x80020325;
        }
    out_iob:
        free_iob(iob);
    }
    if (buf1 != NULL) {
        free_pathbuf(buf1);
    }
    if (buf2 != NULL) {
        free_pathbuf(buf2);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoDevctl(const char *dev, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen) {
    SceIoIob *iob;
    SceIoDeviceEntry *de;
    s32 unit;
    char *path;
    char *buf;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)((u32)indata | inlen | ((u32)indata + inlen)) < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer and size, arg: 0x%x %d\n", "sceIoDevctl", indata, inlen);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)((u32)outdata | outlen | ((u32)outdata + outlen)) < 0) {
        Kprintf(D_000046F0, "sceIoDevctl", outdata, outlen);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && (((s32)cmd >> 15) & 1)) {
        Kprintf(D_0000472C, "sceIoDevctl");
        setK1(oldK1);
        return 0x800200D1;
    }
    buf = alloc_pathbuf();
    if (buf == NULL) {
        Kprintf(D_00005130, "sceIoDevctl");
        setK1(oldK1);
        return 0x80020190;
    }
    ret = alloc_iob(&iob);
    if (ret >= 0) {
        SceIoIob *p = iob;
        s32 res;
        path = buf;
        res = parsefile(dev, &de, &unit, &path);
        if (res < 0) {
            goto set_ret;
        }
        p->d_type = res;
        p->i_de = de;
        p->i_unit = unit;
        p->i_flgs = 0x1000000;
        if (de->d_dp->dt_func->df_devctl != NULL) {
            res = de->d_dp->dt_func->df_devctl(p, path, cmd, indata, inlen, outdata, outlen);
        set_ret:
            ret = res;
        } else {
            ret = 0x80020325;
        }
        free_iob(iob);
    }
    if (buf != NULL) {
        free_pathbuf(buf);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoGetDevType(SceUID fd) {
    SceIoIob *iob;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    ret = validate_fd(fd, 0, 1, 0, &iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    setK1(oldK1);
    return iob->d_type;
}

s32 sceIoAssign(const char *aliasname, const char *physdevname, const char *fsdevname, s32 mode, void *argp, s32 arglen) {
    SceIoDeviceEntry *dev;
    s32 unit;
    SceIoIob *iob;
    SceIoAlias *alias;
    const char *curDev;
    char *colon;
    s32 fsset;
    s32 attr;
    s32 ret;
    s32 tmp;
    u32 oldK1;

    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)aliasname < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer aliasname: 0x%x\n", "sceIoAssign", aliasname);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)physdevname < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer physdevname: 0x%x\n", "sceIoAssign", physdevname);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)fsdevname < 0) {
        Kprintf("iofilemgr.c:%s:Overrange pointer fsdevname: 0x%x\n", "sceIoAssign", fsdevname);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)((u32)argp | (u32)arglen | ((u32)argp + (u32)arglen)) < 0) {
        Kprintf(D_0000466C, "sceIoAssign", argp, arglen);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (aliasname == NULL) {
        setK1(oldK1);
        return 0x80020321;
    }
    if (physdevname == NULL && fsdevname != NULL) {
        setK1(oldK1);
        return 0x80020321;
    }
    if (physdevname == NULL && fsdevname == NULL) {
        physdevname = "dummy_drv_iofile:";
    }
    alias = parse_alias(aliasname);
    if (alias != NULL) {
        setK1(oldK1);
        return 0x80020326;
    }
    curDev = physdevname;
    attr = 0x20;
    fsset = 0;
    if (fsdevname != NULL) {
        attr = 0x10;
        curDev = fsdevname;
        fsset = 1;
    }
    if (parsedev(curDev, &dev, &unit) == NULL) {
        Kprintf("iofilemgr.c:%s:No such FS(device) name:%s\n", "sceIoAssign", physdevname);
        setK1(oldK1);
        return 0x80020321;
    }
    alias = alloc_alias_tbl();
    if (alias == NULL) {
        setK1(oldK1);
        return 0x80020320;
    }
    ret = alloc_iob(&iob);
    if (ret < 0) {
        free_alias_tbl(alias);
        setK1(oldK1);
        return ret;
    }
    iob->i_de = dev;
    tmp = unit;
    iob->i_unit = tmp;
    tmp = 0x1000000;
    iob->i_flgs = tmp;
    if (fsset) {
        if (dev->d_dp->dt_func->df_mount == NULL) {
            ret = 0x80020325;
        } else {
            ret = dev->d_dp->dt_func->df_mount(iob, fsdevname, physdevname, mode, argp, arglen);
        }
        if (ret < 0) {
            Kprintf("iofilemgr.c:%s:df_mount():err:0x%x\n", "sceIoAssign", ret);
            free_iob(iob);
            free_alias_tbl(alias);
            setK1(oldK1);
            return ret;
        }
    }
    alias->attr = attr;
    alias->dev = dev;
    alias->i_unit = unit;
    while (*aliasname == ' ') {
        aliasname++;
    }
    colon = strchr(aliasname, ':');
    if (colon == NULL) {
        Kprintf("iofilemgr.c:%s:Not driver name: %s\n", "sceIoAssign", aliasname);
        free_iob(iob);
        free_alias_tbl(alias);
        setK1(oldK1);
        return 0x80020321;
    }
    strncpy(alias->alias, aliasname, colon - aliasname);
    alias->alias[colon - aliasname] = '\0';
    strcpy(alias->blockDev, curDev);
    while (*physdevname == ' ') {
        physdevname++;
    }
    colon = strchr(physdevname, ':');
    if (colon == NULL) {
        Kprintf("iofilemgr.c:%s:Not driver name: %s\n", "sceIoAssign", aliasname);
        free_iob(iob);
        free_alias_tbl(alias);
        setK1(oldK1);
        return 0x80020321;
    }
    colon--;
    while ((look_ctype_table(*colon) & 4) == 0) {
        colon--;
    }
    strncpy(alias->fs, physdevname, colon - physdevname);
    alias->fs[colon - physdevname] = '\0';
    add_alias_tbl(alias);
    free_iob(iob);
    setK1(oldK1);
    return 0;
}

s32 sceIoUnassign(const char *dev) {
    SceIoIob *iob;
    SceIoAlias *alias;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)dev < 0) {
        Kprintf(D_00005118, "sceIoUnassign", dev);
        setK1(oldK1);
        return 0x800200D3;
    }
    alias = parse_alias(dev);
    if (alias == NULL) {
        Kprintf("iofilemgr.c:%s:No such alias name:%s\n", "sceIoUnassign", dev);
        setK1(oldK1);
        return 0x80020321;
    }
    ret = alloc_iob(&iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    {
        SceIoIob *p = iob;
        p->i_flgs = 0;
        p->i_unit = alias->i_unit;
        p->i_flgs |= 0x1000000;
        p->i_de = alias->dev;
        if (alias->attr == 0x10) {
            if (alias->dev->d_dp->dt_func->df_umount != NULL) {
                ret = alias->dev->d_dp->dt_func->df_umount(p, alias->blockDev);
                if (ret >= 0)
                    goto do_delete;
            } else {
                ret = 0x80020325;
            }
            Kprintf("iofilemgr.c:%s:df_umount() Fail!!\n", "sceIoUnassign");
            free_iob(iob);
            setK1(oldK1);
            return ret;
        }
    }
do_delete:
    if (delete_alias_tbl(alias) != 0) {
        Kprintf("iofilemgr.c:%s:free_alias_tbl() Fail!!\n", "sceIoUnassign");
        free_iob(iob);
        setK1(oldK1);
        return 0x80020321;
    }
    free_alias_tbl(alias);
    free_iob(iob);
    setK1(oldK1);
    return 0;
}

s32 sceIoGetThreadCwd(SceUID thid, char *dir, SceSize len) {
    char **cwd;
    SceSize n;
    u32 oldK1;

    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)dir | len | ((u32)dir + len)) < 0) {
        Kprintf(D_0000466C, "sceIoGetThreadCwd", dir, len);
        setK1(oldK1);
        return 0x800200D3;
    }
    cwd = sceKernelGetThreadKTLS(g_ktls, thid, 0);
    if (cwd == NULL || *cwd == NULL) {
        setK1(oldK1);
        return 0;
    }
    n = strlen(*cwd) + 1;
    strncpy(dir, *cwd, (len < n) ? len : n);
    setK1(oldK1);
    return n;
}

s32 sceIoChangeThreadCwd(SceUID thid, const char *dir) {
    SceIoDeviceEntry *dev;
    s32 unit;
    char *path;
    char *buf;
    char **ktls;
    char *newCwd;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)dir < 0) {
        Kprintf(D_00005118, "sceIoChangeThreadCwd", dir);
        setK1(oldK1);
        return 0x800200D3;
    }
    buf = alloc_pathbuf();
    if (buf == NULL) {
        Kprintf(D_00005130, "sceIoChangeThreadCwd");
        setK1(oldK1);
        return 0x80020190;
    }
    path = buf;
    ret = parsefile(dir, &dev, &unit, &path);
    if (ret < 0) {
        goto out;
    }
    ktls = (char **)sceKernelGetThreadKTLS(g_ktls, thid, 1);
    if (ktls == NULL) {
        ret = 0x80020190;
        goto out;
    }
    if (*ktls != NULL) {
        sceKernelFreeHeapMemory(g_heap, *ktls);
    }
    newCwd = (char *)sceKernelAllocHeapMemory(g_heap, strlen(path) + 1);
    *ktls = newCwd;
    if (newCwd == NULL) {
        ret = 0x80020190;
        goto out;
    }
    strcpy(newCwd, path);
    ret = 0;
out:
    if (buf != NULL) {
        free_pathbuf(buf);
    }
    setK1(oldK1);
    return ret;
}

s32 sceIoCancel(SceUID fd) {
    SceIoIob *iob;
    u32 oldK1;
    s32 ret;
    s32 intr;

    oldK1 = shiftK1();
    ret = validate_fd(fd, 0, 8, 1, &iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    if (iob->i_de->d_dp->dt_func->df_cancel == NULL) {
        setK1(oldK1);
        return 0x80020325;
    }
    ret = iob->i_de->d_dp->dt_func->df_cancel(iob);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    if (iob->asyncThread != 0) {
        sceKernelTerminateDeleteThread(iob->asyncThread);
        sceKernelDeleteSema(iob->asyncSema);
        sceKernelDeleteEventFlag(iob->asyncEvFlag);
        iob->asyncEvFlag = 0;
        iob->asyncSema = 0;
        iob->asyncThread = 0;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceIoAddDrv(SceIoDeviceTable *drv) {
    SceIoDeviceList *list;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)drv < 0) {
        Kprintf(D_00005118, "sceIoAddDrv", drv);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (lookup_device_list(drv->dt_string) != NULL) {
        Kprintf("iofilemgr.c:%s:device '%s' is already registered\n", "sceIoAddDrv", drv->dt_string);
        setK1(oldK1);
        return 0x8002032B;
    }
    list = alloc_device_list();
    if (list == NULL) {
        setK1(oldK1);
        return 0x80020190;
    }
    list->arg.d_dp = drv;
    ret = 0x80020325;
    if (drv->dt_func->df_init != NULL) {
        ret = drv->dt_func->df_init(&list->arg);
        if (ret < 0) {
            Kprintf("iofilemgr.c:%s:AddDrv(): cannot init\n", "sceIoAddDrv");
            free_device_list(list);
        } else {
            ret = 0;
            add_device_list(list);
        }
    }
    setK1(oldK1);
    return ret;
}

s32 func_00002E18(SceIoDeviceEntry *dev) {
    SceIoIob *iob;
    s32 intr;
    s32 i;

    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 64; i++) {
        if (validate_fd(i, 0, 0, 5, &iob) == 0 && iob->i_de == dev) {
            iob->i_de = NULL;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceIoDelDrv(const char *drv) {
    SceIoDeviceList *list;
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)drv < 0) {
        Kprintf(D_00005118, "sceIoDelDrv", drv);
        setK1(oldK1);
        return 0x800200D3;
    }
    list = lookup_device_list(drv);
    if (list == NULL) {
        setK1(oldK1);
        return 0x80020321;
    }
    ret = 0x80020325;
    if (list->arg.d_dp->dt_func->df_exit != NULL) {
        delete_device_list(list);
        ret = list->arg.d_dp->dt_func->df_exit(&list->arg);
        if (ret < 0) {
            add_device_list(list);
        } else {
            func_00002E18(&list->arg);
            ret = 0;
            free_device_list(list);
        }
    }
    setK1(oldK1);
    return ret;
}

void func_00002FA4(void) {
    SceIoDeviceList *cur;

    for (cur = g_devList; cur != NULL; cur = cur->next) {
        if (cur->arg.d_dp->dt_func->df_exit != NULL) {
            cur->arg.d_dp->dt_func->df_exit(&cur->arg);
        }
    }
}

SceIoDeviceList *lookup_device_list(const char *drive) {
    s32 intr;
    SceIoDeviceList *cur;

    intr = sceKernelCpuSuspendIntr();
    for (cur = g_devList; cur != NULL; cur = cur->next) {
        if (strcmp_bs(drive, cur->arg.d_dp->dt_string) == 0) {
            sceKernelCpuResumeIntr(intr);
            return cur;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return NULL;
}

void add_device_list(SceIoDeviceList *list) {
    s32 intr = sceKernelCpuSuspendIntr();
    list->next = g_devList;
    g_devList = list;
    sceKernelCpuResumeIntr(intr);
}

s32 delete_device_list(SceIoDeviceList *list) {
    s32 intr;
    SceIoDeviceList *prev;

    intr = sceKernelCpuSuspendIntr();
    for (prev = (SceIoDeviceList *)&g_devList; prev->next != NULL; prev = prev->next) {
        if (prev->next == list) {
            prev->next = prev->next->next;
            sceKernelCpuResumeIntr(intr);
            return 0;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return -1;
}

SceIoDeviceList *alloc_device_list(void) {
    SceIoDeviceList *list;

    list = sceKernelAllocHeapMemory(g_heap, sizeof(SceIoDeviceList));
    if (list != NULL) {
        memset(list, 0, sizeof(SceIoDeviceList));
    }
    return list;
}

void free_device_list(SceIoDeviceList *list) {
    sceKernelFreeHeapMemory(g_heap, list);
}

SceIoAlias *lookup_alias_tbl(const char *drive) {
    s32 intr;
    SceIoAlias *cur;

    intr = sceKernelCpuSuspendIntr();
    for (cur = g_aliasList; cur != NULL; cur = cur->next) {
        if (cur->dev != NULL && strcmp_bs(drive, cur->alias) == 0) {
            sceKernelCpuResumeIntr(intr);
            return cur;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return NULL;
}

void add_alias_tbl(SceIoAlias *alias) {
    s32 intr = sceKernelCpuSuspendIntr();
    alias->next = g_aliasList;
    g_aliasList = alias;
    sceKernelCpuResumeIntr(intr);
}

s32 delete_alias_tbl(SceIoAlias *alias) {
    s32 intr;
    SceIoAlias *prev;

    intr = sceKernelCpuSuspendIntr();
    for (prev = (SceIoAlias *)&g_aliasList; prev->next != NULL; prev = prev->next) {
        if (prev->next == alias) {
            prev->next = prev->next->next;
            sceKernelCpuResumeIntr(intr);
            return 0;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return -1;
}

SceIoAlias *alloc_alias_tbl(void) {
    SceIoAlias *alias;

    alias = sceKernelAllocHeapMemory(g_heap, sizeof(SceIoAlias));
    if (alias != NULL) {
        memset(alias, 0, sizeof(SceIoAlias));
    }
    return alias;
}

void free_alias_tbl(SceIoAlias *alias) {
    sceKernelFreeHeapMemory(g_heap, alias);
}

s32 init_iob_table(void) {
    s32 i;

    memset(g_iob, 0, sizeof(g_iob));
    for (i = 0; i < 64; i++) {
        g_iob[i].fd = -1;
    }
    return 0;
}

s32 validate_fd(SceUID fd, s32 flags, s32 arg2, s32 arg3, SceIoIob **outIob) {
    SceIoIob *iob;
    SceUID thid;

    if ((u32)fd >= 64) {
        goto bad;
    }
    iob = &g_iob[fd];
    if (iob->fd < 0) {
        goto bad;
    }
    *outIob = iob;
    if ((arg3 & 2) == 0 && iob->i_de == NULL) {
        return 0x80020328;
    }
    if ((arg3 & 1) == 0 && is_async_busy(iob) != 0) {
        if ((arg3 & 4) == 0) {
            Kprintf("iofilemgr.c:%s:fd %d: Async mode BUSY\n", "validate_fd", fd);
        }
        return 0x80020329;
    }
    if (flags != 0 && (iob->i_flgs & flags) == 0) {
        goto bad;
    }
    if ((iob->i_flgs & 0x1000000) != 0) {
        thid = sceKernelGetThreadId();
        if (thid != iob->curThread && thid != iob->asyncThread) {
            return 0x80020323;
        }
    }
    return 0;

bad:
    if ((arg3 & 4) == 0) {
        Kprintf(D_00004594, "validate_fd", fd);
    }
    return 0x80020323;
}

s32 alloc_iob(SceIoIob **outIob) {
    s32 intr;
    SceIoIob *iob;
    s32 i;

    intr = sceKernelCpuSuspendIntr();
    iob = g_iob;
    for (i = 0; i < 64; i++) {
        if (iob->fd < 0) {
            memset(iob, 0, sizeof(SceIoIob));
            *outIob = iob;
            iob->fd = i;
            iob->asyncPrio = g_defaultThreadPriority;
            iob->curThread = sceKernelGetThreadId();
            iob->userMode = k1IsUserMode() != 0;
            iob->powerLocked = 0;
            sceKernelCpuResumeIntr(intr);
            return i;
        }
        iob++;
    }
    sceKernelCpuResumeIntr(intr);
    Kprintf("iofilemgr.c:%s:SCE_KERNEL_ERROR_MFILE\n", "alloc_iob");
    return 0x80020320;
}

s32 free_iob(SceIoIob *iob)
{
	s32 intr;

	iob_power_unlock(iob);
	intr = sceKernelCpuSuspendIntr();
	if (iob->asyncThread != 0) {
		sceKernelTerminateDeleteThread(iob->asyncThread);
		sceKernelDeleteSema(iob->asyncSema);
		sceKernelDeleteEventFlag(iob->asyncEvFlag);
		iob->asyncEvFlag = 0;
		iob->asyncSema = 0;
		iob->asyncThread = 0;
	}
	iob->i_flgs = 0;
	iob->i_de = NULL;
	iob->fd = -1;
	sceKernelCpuResumeIntr(intr);
	return 0;
}

s32 iob_power_lock(SceIoIob *iob) {
    if (iob->powerLocked == 0) {
        iob->powerLocked = 1;
        if (iob->userMode != 0) {
            sceKernelPowerLockForUser(0);
        } else {
            sceKernelPowerLock(0);
        }
    }
    return 0;
}

s32 iob_power_unlock(SceIoIob *iob) {
    if (iob->powerLocked != 0) {
        iob->powerLocked = 0;
        if (iob->userMode != 0) {
            sceKernelPowerUnlockForUser(0);
        } else {
            sceKernelPowerUnlock(0);
        }
    }
    return 0;
}

void free_cwd(char **ktls) {
    u32 cwd;

    cwd = (u32)*ktls;
    if (cwd != 0) {
        sceKernelFreeHeapMemory(g_heap, (void *)cwd);
        *ktls = NULL;
    }
}

char *parsedev(const char *path, SceIoDeviceEntry **dev, s32 *unit) {
    char buf[32];
    char *colon;
    char *end;
    SceIoDeviceList *list;
    s32 len;

    while (*path == ' ') {
        path++;
    }
    colon = strchr(path, ':');
    if (colon == NULL) {
        return NULL;
    }
    *unit = 0;
    len = colon - path;
    strncpy(buf, path, len);
    end = &buf[len];
    *end = '\0';
    if (look_ctype_table(end[-1]) & 4) {
        while (look_ctype_table(end[-1]) & 4) {
            end--;
        }
        *unit = strtol(end, NULL, 10);
    }
    *end = '\0';
    list = lookup_device_list(buf);
    if (list == NULL) {
        return NULL;
    }
    *dev = &list->arg;
    return colon + 1;
}

SceIoAlias *parse_alias(const char *path) {
    char buf[32];
    char *colon;
    s32 len;

    while (*path == ' ') {
        path++;
    }
    colon = strchr(path, ':');
    if (colon == NULL) {
        return NULL;
    }
    len = colon - path;
    strncpy(buf, path, len);
    buf[len] = '\0';
    return lookup_alias_tbl(buf);
}

s32 parsefile(const char *path, SceIoDeviceEntry **dev, s32 *unit, char **outPath) {
    char buf[32];
    char *colon;
    const char *p;
    char *end;
    char **cwd;
    SceIoAlias *alias;
    SceIoDeviceList *list;
    s32 len;
    s32 ret;

    while (*path == ' ') {
        path++;
    }
    colon = strchr(path, ':');
    if (colon != NULL) {
        p = path;
    } else {
        cwd = sceKernelGetKTLS(g_ktls);
        if (cwd == NULL || *cwd == NULL) {
            Kprintf("iofilemgr.c:%s:Unset CWD, Unknown device '%s'\n", "parsefile", path);
            return 0x8002032C;
        }
        strcpy(*outPath, *cwd);
        colon = *outPath + strlen(*outPath) - 1;
        if (*colon != '/' && *colon != ':') {
            if (*path != '/') {
                colon[1] = '/';
                colon[2] = '\0';
            }
        } else if (*colon == '/' && *path == '/') {
            *colon = '\0';
        }
        if (strlen(*outPath) + strlen(path) >= 0x3FF) {
            Kprintf("iofilemgr.c:%s:File name too long '%s'\n", "parsefile", path);
            return 0x8002032D;
        }
        strcat(*outPath, path);
        p = *outPath;
        colon = strchr(p, ':');
        if (colon == NULL) {
            Kprintf("iofilemgr.c:%s:CWD: Unknown device '%s'\n", "parsefile", p);
            return 0x80020321;
        }
    }
    len = colon - p;
    strncpy(buf, p, len);
    buf[len] = '\0';
    end = &buf[len];
    *unit = 0;
    if (look_ctype_table(end[-1]) & 4) {
        while (look_ctype_table(end[-1]) & 4) {
            end--;
        }
        *unit = strtol(end, NULL, 10);
    }
    alias = lookup_alias_tbl(buf);
    if (alias == NULL) {
        *end = '\0';
        list = lookup_device_list(buf);
        if (list == NULL) {
            Kprintf("iofilemgr.c:%s:Unknown device '%s'\n", "parsefile", buf);
            return 0x80020321;
        }
        *dev = &list->arg;
        ret = list->arg.d_dp->dt_type;
    } else {
        *unit = alias->i_unit;
        *dev = alias->dev;
        ret = alias->attr;
    }
    *outPath = colon + 1;
    return ret;
}

s32 strcmp_bs(const char *s1, const char *s2)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (tolower(*s1) == tolower(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return *s1 - *(s2 - 1);
}

char *alloc_pathbuf(void) {
    s32 intr;
    char *path;

    intr = sceKernelCpuSuspendIntr();
    if (g_pathbufCount > 0) {
        path = g_pathbufBuf[--g_pathbufCount];
    } else {
        path = sceKernelAllocHeapMemory(g_heap, 1024);
    }
    sceKernelCpuResumeIntr(intr);
    return path;
}

void free_pathbuf(char *ptr) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (g_pathbufCount < 2) {
        g_pathbufBuf[g_pathbufCount++] = ptr;
    } else {
        sceKernelFreeHeapMemory(g_heap, ptr);
    }
    sceKernelCpuResumeIntr(intr);
}

s32 _nulldev(void) {
    return 0;
}

SceOff _nulldev_offt(void) {
    return 0;
}

s32 _nulldev_write(SceIoIob *iob, const char *data, s32 len) {
    if (sceKernelDipsw(15) == 1) {
        sceKernelDebugWrite(0, data, len);
    }
    return len;
}

void func_00003D68(void) {
    sceIoDelDrv(D_0000563C);
    sceIoAddDrv(&g_dummyconDriver);
}

INCLUDE_RODATA("nonmatchings/iofilemgr_tail", D_0000563C);

INCLUDE_RODATA("nonmatchings/iofilemgr_tail", D_00005650);
#endif
