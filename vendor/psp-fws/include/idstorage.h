/*
 * Source: psp-fws/include/idstorage.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef IDSTORAGE_H
#define IDSTORAGE_H

#include "common.h"

int sceIdStorageLookup(u16 key, u32 offset, void *buf, u32 len);

#endif
