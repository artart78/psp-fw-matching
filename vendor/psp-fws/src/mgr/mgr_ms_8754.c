/*
 * Source: psp-fws/src/mgr/mgr_ms_8754.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -Os */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
s32 func_00008754(s32 fd, s32 *blks, s32 *pos0, s32 *pos1, s32 *pos2) {
    s32 p0[2];
    s32 p1[2];
    s32 p2[2];
    u32 bad[2];
    u8 oob[4];
    s32 i;
    s32 segBlocks = g_mgrMsCtrl.info.segBlocks;
    s32 ret;

    *pos0 = -1;
    *pos1 = -1;
    *pos2 = -1;
    for (i = 0; i < 2; i++) {
        s32 blk = blks[i];
        s32 page;

        p0[i] = -1;
        p1[i] = -1;
        p2[i] = -1;
        bad[i] = 0;
        if (blk < 0) {
            continue;
        }
        for (page = 0; page < segBlocks; page += 8) {
            s32 b0;
            u8 b1;
            u32 tag;

            ret = func_00006D70(fd, blk, page, oob);
            if (ret < 0) {
                if (ret != (s32)0x80505003) {
                    goto end;
                }
                blk = -1;
                break;
            }
            if (page == 0 && (s8)oob[0] >= 0) {
                blk = -1;
                break;
            }
            b0 = oob[0];
            if ((s8)b0 >= 0 || !((u8)b0 & 0x40)) {
                bad[i] |= 1 << page;
                p2[i] = -1;
            } else {
                u32 b0_u = (u8)b0;
                s32 is_cur;
                b1 = oob[1];
                tag = (b0_u << 24) | (b1 << 16) | (oob[2] << 8) | oob[3];
                is_cur = b0_u & 0x10;
                if (tag == 0xF8FFFFFF) {
                    ret = func_00008374(fd, blk, page, 8);
                    if (ret < 0) {
                        if (ret == (s32)0x80505003) {
                            bad[i] |= 1 << page;
                        } else if (ret != (s32)0x80504003) {
                            goto end;
                        }
                        p2[i] = -1;
                    } else if (p2[i] < 0) {
                        p2[i] = page;
                    }
                } else {
                    p2[i] = -1;
                    if (b1 == 0xFD) {
                        ret = func_00006D70(fd, blk, page + 7, oob);
                        if (ret < 0) {
                            if (ret != (s32)0x80505003) {
                                goto end;
                            }
                            bad[i] |= 1 << page;
                        } else if (((oob[0] << 24) | (oob[1] << 16) | (oob[2] << 8) | oob[3]) != (s32)0xF8FFFFFF && oob[1] == b1) {
                            if (is_cur) {
                                p0[i] = page;
                            } else {
                                p1[i] = page;
                            }
                        }
                    }
                }
            }
        }
        if (blk < 0) {
            blks[i] = -1;
            p0[i] = -1;
            p1[i] = -1;
            p2[i] = -1;
        }
    }
    ret = func_00008604(fd, blks, p0);
    if (ret < 0) {
        if (ret != (s32)0x80504003) {
            goto end;
        }
    } else if (ret == 1) {
        *pos0 = p0[1] + segBlocks;
        if (p1[1] >= 0) {
            *pos1 = p1[1] + segBlocks;
        } else {
            *pos1 = p1[0];
        }
    } else {
        *pos0 = p0[0];
        if (p1[0] >= 0) {
            *pos1 = p1[0];
        } else if (p1[1] >= 0) {
            *pos1 = p1[1] + segBlocks;
        } else {
            *pos1 = -1;
        }
    }
    if (*pos1 < 0) {
        ret = func_00008604(fd, blks, p1);
        if (ret < 0) {
            if (ret != (s32)0x80504003) {
                goto end;
            }
        } else {
            *pos1 = (ret == 1) ? (p1[1] + segBlocks) : p1[0];
        }
    }
    ret = 0;
end:
    if (p2[0] == 0 && p2[1] == 0) {
        ret = 0x80505008;
    }
    return ret;
}

s32 func_00008B04(s32 fd, s32 *blks, s32 *pos0, s32 *pos1, s32 *pos2) {
    s32 p0[2];
    s32 p1[2];
    s32 p2[2];
    u32 bad[2];
    u8 oob[4];
    s32 i;
    s32 segBlocks = g_mgrMsCtrl.info.segBlocks;
    s32 ret;

    *pos0 = -1;
    *pos1 = -1;
    *pos2 = -1;
    for (i = 0; i < 2; i++) {
        s32 blk;
        s32 page;

        p0[i] = -1;
        p1[i] = -1;
        p2[i] = -1;
        bad[i] = 0;
        blk = blks[i];
        if (blk < 0) {
            continue;
        }
        for (page = 0; page < segBlocks; page++) {
            ret = func_00006D70(fd, blk, page, oob);
            if (ret < 0) {
                if (ret != (s32)0x80505003) {
                    return ret;
                }
                blk = -1;
                break;
            }
            if (!(oob[0] & 0x40)) {
                bad[i] |= 1 << page;
                continue;
            }
            if (page == 0) {
                oob[0] |= 0x80;
            }
            if (((oob[0] << 24) | (oob[1] << 16) | (oob[2] << 8) | oob[3]) == (s32)0xF8FFFFFF) {
                if (p2[i] < 0) {
                    p2[i] = page;
                }
            } else if (oob[1] == 0xCD) {
                if (oob[0] & 0x10) {
                    p0[i] = page;
                } else {
                    p1[i] = page;
                }
            }
        }
        if (blk < 0) {
            blks[i] = -1;
            p0[i] = -1;
            p1[i] = -1;
            p2[i] = -1;
        }
    }
    ret = func_000086AC(fd, blks, p0);
    if (ret < 0) {
        if (ret != (s32)0x80504003) {
            return ret;
        }
    } else if (ret == 1) {
        *pos0 = p0[1] + segBlocks;
        if (p1[1] >= 0) {
            *pos1 = p1[1] + segBlocks;
        } else {
            *pos1 = p1[0];
        }
        if (p2[1] >= 0) {
            *pos2 = p2[1];
        }
    } else {
        *pos0 = p0[0];
        if (p1[0] >= 0) {
            *pos1 = p1[0];
        } else if (p1[1] >= 0) {
            *pos1 = p1[1] + segBlocks;
        } else {
            *pos1 = -1;
        }
        if (p2[0] >= 0) {
            *pos2 = p2[0];
        }
    }
    if (*pos1 < 0) {
        ret = func_000086AC(fd, blks, p1);
        if (ret < 0) {
            if (ret != (s32)0x80504003) {
                return ret;
            }
        } else {
            *pos1 = (ret == 1) ? (p1[1] + segBlocks) : p1[0];
        }
    }
    ret = 0;
    if (func_00008EB0(&i, *pos0) >= 0 || func_00008EB0(&i, *pos1) >= 0) {
        if (bad[i]) {
            ret = 0x80505003;
        }
    } else {
        i = -1;
        ret = 0x80504003;
    }
    if (bad[0] && i != 0) {
        blks[0] = -1;
    }
    if (bad[1] && i != 1) {
        blks[1] = -1;
    }
    return ret;
}
#endif
