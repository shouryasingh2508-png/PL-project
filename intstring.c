#include <stdio.h>
#include <string.h>

union IntString {
    int i;
    char str[20];
};

int main() {
    union IntString u;
    printf("Size of union: %zu bytes\n", sizeof(u));

    u.i = 12345;
    printf("Set i = 12345 -> u.i = %d\n", u.i);

    strcpy(u.str, "Code");
    printf("Set str = \"Code\" -> u.str = %s, u.i (overwritten) = %d\n", u.str, u.i);
    return 0;
}
