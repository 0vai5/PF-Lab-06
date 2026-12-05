#include <stdio.h>

int main() {
    int arr[7];
    int temp, second;
    int found = 0;

    printf("Enter 7 integers:\n");

    for (int i = 0; i < 7; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted Array: ");

    for (int i = 0; i < 7; i++) {
        printf("%d ", arr[i]);
    }

    for (int i = 5; i >= 0; i--) {
        if (arr[i] != arr[6]) {
            second = arr[i];
            found = 1;
            break;
        }
    }

    if (found == 1) {
        printf("\nSecond Largest = %d", second);
    }
    else {
        printf("\nAll elements are equal.");
    }

    return 0;
}
