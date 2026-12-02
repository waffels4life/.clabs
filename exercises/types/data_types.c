#include <stdio.h>
#include <limits.h>

void print_size() {
    printf("char: %zu", sizeof(char));
    printf("short: %zu", sizeof(short));
    printf("int: %zu", sizeof(int));
    printf("long: %zu", sizeof(long));
    printf("long long: %zu", sizeof(long long));
    printf("float: %zu", sizeof(float));
    printf("double: %zu", sizeof(double));
    printf("long double: %zu", sizeof(long double));
    printf("size_t: %zu", sizeof(void *));
}

void vars() {
    const int max_capacity = 100;
    int values;
    int *const ptr_1 = &values;
    const int *const ptr_2 = &values;
    const unsigned long *const ptr;
}