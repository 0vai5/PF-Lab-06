#include <stdio.h>

int main() {
    int choice, n;

    do {
        printf("\n1. Check Even or Odd");
        printf("\n2. Print Square");
        printf("\n3. Print Numbers from 1 to n");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter a number: ");
            scanf("%d", &n);

            if (n % 2 == 0) {
                printf("Even\n");
            }
            else {
                printf("Odd\n");
            }
        }
        else if (choice == 2) {
            printf("Enter a number: ");
            scanf("%d", &n);

            printf("Square = %d\n", n * n);
        }
        else if (choice == 3) {
            printf("Enter a number: ");
            scanf("%d", &n);

            for (int i = 1; i <= n; i++) {
                printf("%d ", i);
            }

            printf("\n");
        }
        else if (choice == 4) {
            printf("Exiting...\n");
        }
        else {
            printf("Invalid choice\n");
        }

    } while (choice != 4);

    return 0;
}
