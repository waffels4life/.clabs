#include <stddef.h>
#include "../../include/mem_arena.h"
#define ARENA_CAPACITY 128

static unsigned char memory[ARENA_CAPACITY];
static size_t used = 0;

void *arena_alloc(const size_t size) {
    if (size == 0) return NULL;
    if (size > ARENA_CAPACITY - used) return NULL;

    void *ptr = memory + used;
    used += size;
    return ptr;
}