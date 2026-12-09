#include <stdio.h>

int main() {
    int x = 15;
    int *p = &x;
    int **pp = &p;

    printf("Before: %d\n", x);
    **pp = 90;
    printf("After modification via double pointer: %d\n", x);
    return 0;
}
