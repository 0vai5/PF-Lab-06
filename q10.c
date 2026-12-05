#include <stdio.h>

int main() {
    char str[100];
    int freq[26];
    int len, palindrome, max, maxIndex;

    do {
        printf("\nEnter a word (@ to exit): ");
        scanf("%99s", str);

        if (str[0] == '@') {
            break;
        }

        len = 0;

        while (str[len] != '\0') {
            len++;
        }

        for (int i = 0; i < 26; i++) {
            freq[i] = 0;
        }

        for (int i = 0; i < len; i++) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32;
            }

            if (str[i] >= 'a' && str[i] <= 'z') {
                freq[str[i] - 'a']++;
            }
        }

        palindrome = 1;

        for (int i = 0; i < len / 2; i++) {
            if (str[i] != str[len - 1 - i]) {
                palindrome = 0;
                break;
            }
        }

        if (palindrome == 1) {
            printf("Palindrome: Yes\n");
        }
        else {
            printf("Palindrome: No\n");
        }

        printf("Frequency:\n");

        max = 0;
        maxIndex = 0;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                printf("%c = %d\n", i + 'a', freq[i]);
            }

            if (freq[i] > max) {
                max = freq[i];
                maxIndex = i;
            }
        }

        if (max > 0) {
            printf("Most Frequent = %c\n", maxIndex + 'a');
        }

    } while (1);

    return 0;
}
