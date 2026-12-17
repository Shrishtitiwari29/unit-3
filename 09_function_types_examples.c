#include <stdio.h>

/* No arguments, no return value */
void greet(void) {
    printf("Hi\n");
}

/* No arguments, with return value */
int getFive(void) {
    return 5;
}

/* With arguments, no return value */
void show(int x) {
    printf("%d\n", x);
}

/* With arguments, with return value */
int add(int a, int b) {
    return a + b;
}

int main(void) {
    greet();
    printf("%d\n", getFive());
    show(10);
    printf("%d\n", add(4, 6));

    return 0;
}
