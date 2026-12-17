#include <stdio.h>

int factorial(int n) {
    if (n == 0) {  /* Base case */
        return 1;
    }

    return n * factorial(n - 1);  /* Recursive case */
}

int main(void) {
    printf("%d\n", factorial(4));
    return 0;
}
