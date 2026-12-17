#include <stdio.h>

void modify(int n) {
    n = n + 10;
    printf("Inside : n = %d\n", n);
}

int main(void) {
    int x = 5;

    modify(x);
    printf("Outside: x = %d\n", x);

    return 0;
}
