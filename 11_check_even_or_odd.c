#include <stdio.h>

int isEven(int n);  /* Function prototype */

int main(void) {
    int num = 14;

    if (isEven(num)) {
        printf("%d is even\n", num);
    } else {
        printf("%d is odd\n", num);
    }

    return 0;
}

/* Function definition */
int isEven(int n) {
    return (n % 2 == 0);
}
