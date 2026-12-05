#include <stdio.h>

int main() {
    int arr[10];
    int sum = 0;
    int max, min, maxIndex = 0;
    float average;

    printf("Enter 10 integers:\n");

    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    max = arr[0];
    min = arr[0];

    for (int i = 0; i < 10; i++) {
        sum = sum + arr[i];

        if (arr[i] > max) {
            max = arr[i];
            maxIndex = i;
        }

        if (arr[i] < min) {
            min = arr[i];
        }
    }

    average = (float)sum / 10;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
    printf("Maximum = %d at index %d\n", max, maxIndex);
    printf("Minimum = %d\n", min);

    return 0;
}
