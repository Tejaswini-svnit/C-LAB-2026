#include <stdio.h>

int isVowel(char ch) {
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    char letter;

    printf("Enter a character: ");
    scanf(" %c", &letter);

    if (isVowel(letter) == 1) {
        printf(" vowel\n");
    }
             else {
        printf(" not a vowel\n");
    }

    return 0;
}
