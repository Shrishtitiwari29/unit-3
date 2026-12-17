#include <stdio.h>

int main(void) {
    int a[4][5];
    int i, j;

    printf("Enter 20 integers for a 4 x 5 array:\n");

    /* Reading values into the array */
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 5; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    /* Displaying values of the array */
    printf("The array is:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
