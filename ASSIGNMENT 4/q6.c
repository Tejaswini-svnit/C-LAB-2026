#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int chars = 0, words = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        if (str[i] == '\n' || str[i] == '\r') {
            continue;
        }

        chars++;

        // If current character is a space and next one is a letter, it's a word boundary
        if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\n' && str[i + 1] != '\0') {
            words++;
        }
    }

    // Add 1 for the very first word if the string isn't empty
    if (chars > 0) {
        words++;
    }

    printf("Total characters: %d\n", chars);
    printf("Total words: %d\n", words);

    return 0;
}
