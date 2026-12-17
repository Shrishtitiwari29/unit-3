#include <stdio.h>

void modify(int *p) {
    *p = *p + 10;
    printf("Inside : *p = %d\n", *p);
}

int main(void) {
    int x = 5;

    modify(&x);
    printf("Outside: x = %d\n", x);

    return 0;
}
