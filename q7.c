#include <stdio.h>

int main() {
    int arr[8], key;
    int found = 0, count = 0;

    printf("Enter 8 integers:\n");

    for (int i = 0; i < 8; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter key: ");
    scanf("%d", &key);

    printf("\nPositions:\n");

    for (int i = 0; i < 8; i++) {
        if (arr[i] == key) {
            printf("Found at index %d\n", i);
            found = 1;
        }

        if (arr[i] > key) {
            count++;
        }
    }

    if (found == 0) {
        printf("Not found\n");
    }

    printf("Greater than key = %d\n", count);

    for (int i = 0; i < 8 / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[7 - i];
        arr[7 - i] = temp;
    }

    printf("Reversed Array: ");

    for (int i = 0; i < 8; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
