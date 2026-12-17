#include <stdio.h>

int cube(int n);  /* Function declaration */

int main(void) {
    printf("%d\n", cube(3));  /* Function call */
    return 0;
}

/* Function definition */
int cube(int n) {
    return n * n * n;
}
