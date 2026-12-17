#include <stdio.h>

int add(int a, int b);  /* Function prototype */

int main(void) {
    int sum;

    sum = add(5, 3);    /* Function call */
    printf("%d\n", sum);

    return 0;
}

/* Function definition */
int add(int a, int b) {
    return a + b;
}
