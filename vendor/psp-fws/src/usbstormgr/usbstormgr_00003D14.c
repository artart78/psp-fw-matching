/*
 * Source: psp-fws/src/usbstormgr/usbstormgr_00003D14.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags[100]: -Os */
/* cflags: -Os -fno-sched-interblock */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "usbstormgr_decls.h"
#include "usbstormgr_hand.h"

#if FW_VERSION == 100
s32 func_00003D14(u32 p)
{
	s32 ret = 0;
	s32 i;

	for (i = 0; i < 8; i++) {
		if (*(u8 *)(i + p + 8) != 0) {
			ret = -1;
			goto out;
		}
	}
	for (i = 0; i < 0xFD8; i++) {
		if (*(u8 *)(i + p + 0x20) != 0) {
			ret = -1;
			goto out;
		}
	}
	for (i = 0; i < 4; i++) {
		if (*(u8 *)(i + p + 0xFF8) != 0) {
			ret = -1;
			goto out;
		}
	}
out:
	return ret;
}

s32 func_00003D88(s32 a0, u8 *seq, u8 *pool, void *a3){
    u32 mac[2];
    u32 flags = 0;
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags = 3;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadSeqPage(a0, seq, 1);
            if (ret >= 0) {
                flags = 1;
            } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                flags = 3;
            } else {
                goto done;
            }
        } else {
            return ret;
        }
    }

    ret = sceMgrMSReadPoolPage(a0, pool, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags |= 0xC;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadPoolPage(a0, pool, 1);
            flags |= 4;
            if (ret < 0) {
                if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                    flags |= 8;
                } else {
                    goto done;
                }
            }
        } else {
            return ret;
        }
    }

    if (flags & 2) {
        memset(seq, 0, 0x1000);
        ret = sceMgrMSGetMediaID(a0, seq + 0x10);
        if (ret < 0) {
            return ret;
        }
    } else {
        *(u32 *)(seq + 0xFFC) = __builtin_allegrex_wsbw(__builtin_allegrex_wsbw(*(u32 *)(seq + 0xFFC)) + 1);
        memset(seq + 0x20, 0, 0xFD8);
    }

    if (flags & 8) {
        memset(pool, 0, 0x200);
    } else {
        memset(pool, 0, 0x20);
    }

    ret = func_000040A0(a0, mac, seq, (s32)a3, 1);
    if (ret < 0) {
        goto done;
    }

    sceKernelPowerLock(0);
    ret = sceMgrMSInvalidateICV(a0);
    if (ret < 0) {
        switch (ret) {
        case (s32)0x80504003:
        case (s32)0x80505003:
        case (s32)0x80505008:
            break;
        default:
            goto unlock_err;
        }
    }

    ret = sceMgrMSWriteSeqPage(a0, seq);
    if (ret < 0) {
        goto unlock_err;
    }

    ret = sceMgrMSWriteICV(a0, mac, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            goto unlock_err;
        }
        flags |= 0x10;
    }

    ret = sceMgrMSWritePoolPage(a0, pool);
    if (ret >= 0) {
        goto ok;
    }
    if ((flags & 0x10) == 0) {
        if (ret != (s32)0x80504000 && ret != (s32)0x80505003) {
            goto unlock_err;
        }
        goto ok;
    }

unlock_err:
    sceKernelPowerUnlock(0);
    return ret;

ok:
    sceKernelPowerUnlock(0);
    ret = 0;
done:
    return ret;
}

s32 func_000040A0(s32 ms, u32 *icv, u8 *page, s32 a3, s32 n) {
    u64 kc;
    u64 iv;
    s32 k1, k2;
    s32 ret;

    k1 = sceMgrAllocKeyReg(1);
    if (k1 < 0) {
        ret = k1;
        goto free_k1;
    }
    k2 = sceMgrAllocKeyReg(2);
    if (k2 < 0) {
        ret = k2;
        goto free_k2;
    }
    ((u32 *)&iv)[0] = 0;
    ((u32 *)&iv)[1] = 0;
    if (n != 0) {
        ret = sceMgrRandom(page, a3);
        if (ret < 0) {
            goto free_k2;
        }
    }
    if (sceMgr_driver_016A843B(ms, &kc, page) < 0) {
        ret = k1;
        goto free_k2;
    }
    sceKernelPowerLock(0);
    ret = sceMgrDecryptKcWithKse(k1, &kc);
    if (ret < 0) {
        goto unlock;
    }
    ret = sceMgrGenerateKb(k2, &iv, &iv, k1);
    if (ret < 0) {
        goto unlock;
    }
    ret = sceMgrGenerateMACWithKbCBC(icv, page + 0x20, &iv, 0xFE0, k2);
    if (ret >= 0) {
        goto ok;
    }
unlock:
    sceKernelPowerUnlock(0);
    goto free_k2;
ok:
    sceKernelPowerUnlock(0);
    ret = 0;
free_k2:
    if (k2 >= 0) {
        s32 r = sceMgrFreeKeyReg(k2);
        if (r < 0) {
            if (ret >= 0) {
                ret = r;
            }
        }
    }
free_k1:
    if (k1 >= 0) {
        s32 r = sceMgrFreeKeyReg(k1);
        if (r < 0) {
            if (ret >= 0) {
                ret = r;
            }
        }
    }
    return ret;
}

s32 func_00004220(s32 a0, u8 *a1, u8 *buf, s32 len, s32 kicv, s32 rnd)
{
    s32 kr;
    s32 ret;
    s32 r;

    kr = sceMgrAllocKeyReg(0);
    if (kr < 0) {
        ret = kr;
        goto out;
    }
    if (rnd) {
        ret = sceMgrRandom(buf + 8, len);
        if (ret < 0)
            goto out;
        ret = sceMgrRandom(buf + 0x10, len);
        if (ret < 0)
            goto out;
    }
    ret = sceMgrDecryptKicv(kr, buf + 8, kicv);
    if (ret < 0)
        goto out;
    ret = sceMgrGenerateICV(a0, (s32)(a1 + 0x20), 0, 0xFE0, kr);
    if (ret > 0)
        ret = 0;
out:
    if (kr >= 0) {
        r = sceMgrFreeKeyReg(kr);
        if (r < 0) {
            if (ret >= 0)
                ret = r;
        }
    }
    return ret;
}

s32 func_00004338(s32 a0, u8 *buf, s32 a2) {
    u32 mac[2];
    s32 flag = 0;
    s32 ret;

    D_000051D0 = -1;
    ret = sceMgrMSReadSeqPage(a0, buf, 0);
    if (ret == (s32)0x80505008) {
        ret = 5;
        goto done;
    }
    if (ret >= 0) {
        ret = func_000040A0(a0, mac, buf, a2, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSCheckICV(a0, mac);
        if (ret > (s32)0x80505007) {
            return ret;
        }
        if (ret >= (s32)0x80505006) {
            ret = 1;
            goto done;
        }
        if (ret != (s32)0x80503003) {
            goto done;
        }
        D_000051D0 = __builtin_allegrex_wsbw(*(u32 *)(buf + 0xFFC));
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            flag = 1;
        } else {
            goto done;
        }
    }
    ret = sceMgrMSReadSeqPage(a0, buf, 1);
    if (ret >= 0) {
        if (flag == 1) {
            D_000051D0 = __builtin_allegrex_wsbw(*(u32 *)(buf + 0xFFC));
        }
        ret = func_000040A0(a0, mac, buf, a2, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSWriteICV(a0, mac, 0);
        if (ret < 0) {
            if (ret == (s32)0x80505006 || ret == (s32)0x80505007 || ret == (s32)0x80505003) {
                ret = 1;
            }
            goto done;
        }
        ret = sceMgrMSCompareICV(a0);
        if (ret == (s32)0x80503003) {
            ret = 1;
        } else if (ret >= 0) {
            ret = 2;
        }
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = 1;
        }
    }
done:
    return ret;
}

s32 func_00004554(s32 a0, u8 *seq, u8 *pool, s32 a3, s32 a4) {
    u8 mediaId[16];
    u64 mac;
    s32 flag;
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret >= 0) {
        flag = 0;
        ret = sceMgrMSReadPoolPage(a0, pool, 0);
        if (ret >= 0) {
            if (__builtin_allegrex_wsbw(*(u32 *)(pool + 4)) != 0) {
                if (memcmp(seq + 0xFFC, pool, 4) != 0) {
                    ret = 0x80503003;
                    goto done;
                }
                ret = func_00004220((s32)&mac, seq, pool, a3, a4, 0);
                if (ret < 0) {
                    goto done;
                }
                ret = sceMgrMSGetMediaID(a0, mediaId);
                if (ret < 0) {
                    goto done;
                }
                if (memcmp(pool + 0x18, &mac, 8) == 0) {
                    ret = 0;
                    goto done;
                }
            } else {
                if (func_00003D14((u32)seq) == 0) {
                    ret = 0;
                    goto done;
                }
            }
            D_000051D0 = __builtin_allegrex_wsbw(*(u32 *)(seq + 0xFFC));
        } else {
            if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                D_000051D0 = __builtin_allegrex_wsbw(*(u32 *)(seq + 0xFFC));
            } else {
                goto done;
            }
        }
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            flag = 1;
        } else {
            goto done;
        }
    }

    ret = sceMgrMSReadSeqPage(a0, seq, 1);
    if (ret < 0) {
        goto err1;
    }
    if (flag == 1) {
        D_000051D0 = __builtin_allegrex_wsbw(*(u32 *)(seq + 0xFFC));
    }
    ret = sceMgrMSReadPoolPage(a0, pool, 1);
    if (ret < 0) {
        goto err1;
    }
    if (__builtin_allegrex_wsbw(*(u32 *)(pool + 4)) != 0) {
        if (memcmp(seq + 0xFFC, pool, 4) != 0) {
            ret = 0x80503003;
            goto done;
        }
        ret = func_00004220((s32)&mac, seq, pool, a3, a4, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSGetMediaID(a0, mediaId);
        if (ret < 0) {
            goto done;
        }
        if (memcmp(pool + 0x18, &mac, 8) == 0) {
            ret = 4;
            goto done;
        }
    } else {
        if (func_00003D14((u32)seq) == 0) {
            ret = 4;
            goto done;
        }
    }
    ret = 0x80503003;
    goto done;

err1:
    if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
        ret = 0x80503003;
    }
done:
    return ret;
}

s32 func_000047EC(s32 ms, u8 *page, u32 *out, s32 a3, s32 kicv, s32 rnd)
{
	u32 icv[4];
	s32 ret;

	ret = sceMgrMSReadSeqPage(ms, (s32)page, 1);
	if (ret < 0)
		goto out;
	ret = 0x80503003;
	if (D_000051D0 == -1)
		goto out;
	D_000051D0 = __builtin_allegrex_wsbw(D_000051D0 + 1);
	*(u32 *)(page + 0xFFC) = D_000051D0;
	ret = func_000040A0(ms, icv, page, a3, 1);
	if (ret < 0)
		goto out;
	sceKernelPowerLock(0);
	ret = sceMgrMSInvalidateICV(ms);
	if (ret < 0) {
		sceKernelPowerUnlock(0);
		if (ret == (s32)0x80505006 || ret == (s32)0x80505007)
			ret = 0;
		goto out;
	}
	ret = sceMgrMSWriteSeqPage(ms, page);
	if (ret < 0)
		goto unlock;
	ret = sceMgrMSWriteICV(ms, icv, 1);
	if (ret < 0) {
		if (ret != (s32)0x80505003)
			goto unlock;
	}
	ret = func_00004984(ms, page, out, a3, kicv, rnd);
unlock:
	sceKernelPowerUnlock(0);
out:
	return ret;
}

s32 func_00004984(s32 a0, u8 *page, u32 *out, s32 a3, s32 kicv, s32 rnd)
{
	u32 tmp[2];
	s32 ret;
	s32 skip;

	skip = (kicv < 0 || rnd == 0);
	ret = 0;
	if (!skip) {
		out[0] = *(u32 *)(page + 0xFFC);
		if (kicv >= 0) {
			ret = func_00004220((s32)tmp, page, (u8 *)out, a3, kicv, 1);
			if (ret < 0)
				return ret;
			out[6] = tmp[0];
			out[7] = tmp[1];
		}
		out[1] = rnd;
		ret = sceMgrMSWritePoolPage(a0, out);
		if (ret > skip)
			ret = skip;
	}
	return ret;
}

s32 func_00004A1C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 ret = func_00004338(a0, a1, a3);

    if (ret == 1) {
        if (a4 < 0 || a5 == 0) {
            ret = 0x80503003;
        } else {
            ret = func_00004554(a0, a1, a2, a3, a4);
        }
    }
    if ((u32)ret >= 6) {
        goto done;
    }
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 1:
        break;
    case 2:
    case 4:
        ret = func_000047EC(a0, a1, a2, a3, a4, a5);
        if (ret == (s32)0x80505006 || ret == (s32)0x80505007) {
            ret = 1;
        }
        break;
    case 5:
        ret = func_00003D88(a0, a1, a2, (void *)a3);
        break;
    case 3:
        ret = 0x80503003;
        break;
    }
done:
    return ret;
}
#endif
