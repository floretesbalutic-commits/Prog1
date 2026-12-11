#include <stdio.h>

int main() {
    char word[100];
    int i, length = 0, palindrome = 1;

    printf("Enter a word: ");
    scanf("%s", word);

    while (word[length] != '\0') {
        length++;
    }

    for (i = 0; i < length / 2; i++) {
    if (word[i] != word[length - 1 - i]) {
            palindrome = 0;
            break;
        }
    }

    if (palindrome == 1)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}