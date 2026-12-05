#include <stdio.h>

int main() {
    char str[50];
    int length = 0;
    int vowels = 0, consonants = 0, digits = 0;

    printf("Enter a word or sentence: ");
    fgets(str, 50, stdin);

    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    for (int i = 0; i < length; i++) {

        if (str[i] >= 'a' && str[i] <= 'z') {
            if (str[i] == 'a' || str[i] == 'e' ||
                str[i] == 'i' || str[i] == 'o' ||
                str[i] == 'u') {
                vowels++;
            }
            else {
                consonants++;
            }

            str[i] = str[i] - 32;
        }

        else if (str[i] >= 'A' && str[i] <= 'Z') {
            if (str[i] == 'A' || str[i] == 'E' ||
                str[i] == 'I' || str[i] == 'O' ||
                str[i] == 'U') {
                vowels++;
            }
            else {
                consonants++;
            }
        }

        else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        }
    }

    printf("Length = %d\n", length);
    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);
    printf("Digits = %d\n", digits);

    printf("Uppercase = ");

    for (int i = 0; i < length; i++) {
        printf("%c", str[i]);
    }

    printf("\nReversed = ");

    for (int i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    return 0;
}
