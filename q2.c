#include <stdio.h>

int main() {
    int n, sum = 0, count = 0;
    int i = 1;
    int fact = 1;

    printf("Enter a positive number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);

    i = 1;

    while (i <= n) {
        if (i % 2 == 0) {
            count++;
        }

        i++;
    }

    printf("Even Count = %d\n", count);

    i = 1;

    do {
        fact = fact * i;
        i++;
    } while (i <= n);

    printf("Factorial = %d\n", fact);

    return 0;
}
