#include <stdio.h>

int main() {
    int n, i = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("\nUsing for loop:\n");

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    printf("\nUsing while loop:\n");

    i = 1;

    while (i <= 10) {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    }

    printf("\nUsing do-while loop:\n");

    i = 1;

    do {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    } while (i <= 10);

    // For and while are entry-controlled loops.
    // Do-while is an exit-controlled loop.

    printf("\nDo-while example:\n");

    i = 20;

    do {
        printf("This loop runs once.\n");
        i++;
    } while (i <= 10);

    return 0;
}
