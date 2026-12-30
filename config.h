// SPDX-License-Identifier: MIT
#pragma once
#define HAVE_INTTYPES_H 1
#define HAVE_STDINT_H 1
#define HAVE_STDBOOL_H 1
#define HAVE_STRINGS_H 1
#define HAVE_SYS_TYPES_H 1
#define HAVE_UNISTD_H 1
#define HAVE_SYS_STAT_H 1
#define HAVE_FCNTL_H 1
#define HAVE_SNPRINTF 1
#define HAVE_VSNPRINTF 1
#define HAVE_STRNLEN 1
#define HAVE_STRCASECMP 1
#define HAVE_STRNCASECMP 1
#define HAVE_FSTAT 1
#define HAVE_FILENO 1
#define HAVE_ISATTY 1
#define HAVE_GETCWD 1
#define HAVE_SYS_TIME_H 1
#define HAVE_GETTIMEOFDAY 1
#define HAVE_ZLIB_H 1
#define HAVE_DECL_STRNLEN 1
#define HAVE_DECL_STRCASECMP 1
#define HAVE_DECL_STRNCASECMP 1
#define HAVE_DECL_SNPRINTF 1
#define HAVE_DECL_VSNPRINTF 1
#ifndef __EFI64DOS__
#define HAVE_ACCESS 1
#define HAVE_REALPATH 1
#define HAVE_STRLCPY 1
#endif
#include "config/unconfig.h"
#define WORDS_LITTLEENDIAN 1
#ifdef __EFI64DOS__
#include <endian.h>
#define HAVE_HTOLE16 1
#define HAVE_HTOLE32 1
#define HAVE_HTOLE64 1
#else
#define HAVE_DECL_STRLCPY 1
#endif
