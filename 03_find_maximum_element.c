#include <stdio.h>

int main(void) {
    int array[100], maximum, size, c, location = 1;

    printf("Enter the number of elements in array (1-100):\n");
    if (scanf("%d", &size) != 1 || size < 1 || size > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", size);
    for (c = 0; c < size; c++) {
        if (scanf("%d", &array[c]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    maximum = array[0];

    for (c = 1; c < size; c++) {
        if (array[c] > maximum) {
            maximum = array[c];
            location = c + 1;
        }
    }

    printf("Maximum element is present at location %d and its value is %d.\n",
           location, maximum);

    return 0;
}
