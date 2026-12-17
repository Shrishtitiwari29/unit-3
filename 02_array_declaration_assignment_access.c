#include <stdio.h>

int main(void) {
    int n[10];
    int i, j;

    /* Assign values to array elements */
    for (i = 0; i < 10; i++) {
        n[i] = i + 100;
    }

    /* Display array elements */
    for (j = 0; j < 10; j++) {
        printf("Element[%d] = %d\n", j, n[j]);
    }

    return 0;
}
