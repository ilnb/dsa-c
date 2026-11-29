#ifndef _CLEANUP_H
#define _CLEANUP_H

#include <stdio.h>
#include <stdlib.h>

static inline void clean_one(void *ptr) {
  free(*(void **)ptr);
  *(void **)ptr = nullptr;
}

static inline void clean_file(FILE **ptr) {
  free(*ptr);
  *ptr = nullptr;
}

#define cl(fn) [[gnu::cleanup(fn)]]

#endif /* _CLEANUP_H */
