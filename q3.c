#include <stdio.h>

int main() {
    int n, temp;
    int digits = 0, sum = 0, reversed = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp != 0) {
        int digit = temp % 10;

        digits++;
        sum = sum + digit;
        reversed = reversed * 10 + digit;

        temp = temp / 10;
    }

    printf("Digits = %d\n", digits);
    printf("Sum = %d\n", sum);
    printf("Reversed = %d\n", reversed);

    return 0;
}
