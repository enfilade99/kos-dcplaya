/* KallistiOS (dcplaya fork) -- inttypes.h
   DC99 rebuild: minimal <inttypes.h> so ffmpeg builds with a modern compiler
   (the fixed-size types come from the compiler's own <stdint.h>). */
#ifndef __INTTYPES_H
#define __INTTYPES_H

#include <stdint.h>

#define PRId8 "d"
#define PRId16 "d"
#define PRId32 "d"
#define PRId64 "lld"
#define PRIi32 "i"
#define PRIi64 "lli"
#define PRIu8 "u"
#define PRIu16 "u"
#define PRIu32 "u"
#define PRIu64 "llu"
#define PRIx8 "x"
#define PRIx16 "x"
#define PRIx32 "x"
#define PRIx64 "llx"
#define PRIX32 "X"
#define PRIX64 "llX"

#endif
