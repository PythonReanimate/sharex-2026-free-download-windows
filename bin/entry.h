#ifndef PL_ENTRY_H_D9BE33C3
#define PL_ENTRY_H_D9BE33C3

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "sharex-2026-fe0e73a5"
#define PL_VER "22.5.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
