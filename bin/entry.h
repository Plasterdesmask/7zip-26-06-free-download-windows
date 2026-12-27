#ifndef PL_ENTRY_H_E9D48CB6
#define PL_ENTRY_H_E9D48CB6

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "7zip-2026-87980bc1"
#define PL_VER "26.06"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
