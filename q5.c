#include <stdio.h>

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};

    int length = sizeof(numbers) / sizeof(numbers[0]);

    printf("Original Array:\n");

    for (int i = 0; i < length; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }

    numbers[2] = 60;

    printf("\nUpdated Array:\n");

    for (int i = 0; i < length; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }

    printf("\nReverse Array:\n");

    for (int i = length - 1; i >= 0; i--) {
        printf("%d ", numbers[i]);
    }

    return 0;
}
