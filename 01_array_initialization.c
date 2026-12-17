#include <stdio.h>

int main(void) {
    int marks[5] = {88, 92, 76, 65, 99};
    int i;

    for (i = 0; i < 5; i++) {
        printf("marks[%d] = %d\n", i, marks[i]);
    }

    return 0;
}
