#include <stdio.h>

int main(void) {
    int test[2][3][4] = {
        {
            {3, 4, 2, 3},
            {0, -3, 9, 11},
            {23, 12, 23, 2}
        },
        {
            {13, 4, 56, 3},
            {5, 9, 3, 5},
            {3, 1, 4, 9}
        }
    };
    int i, j, k;

    for (i = 0; i < 2; i++) {
        printf("2D array %d:\n", i);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 4; k++) {
                printf("%d\t", test[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}
