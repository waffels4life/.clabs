#include <math.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "../../include/mem_arena.h"
#define PI 3.14159265358979323846

int main(void)
{
    void *a = arena_alloc(16);
    void *b = arena_alloc(16);
    void *c = arena_alloc(32);
    void *d = arena_alloc(8);

    if (a == NULL || b == NULL || c == NULL || d == NULL)
    {
        printf("Allocation failed\n");
        return 1;
    }

    printf("Allocation successful: %p\n", a);
    printf("Allocation successful: %p\n", b);
    printf("Allocation successful: %p\n", c);
    printf("Allocation successful: %p\n", d);

    return 0;
}
