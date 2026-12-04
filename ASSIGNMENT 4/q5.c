#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int lower = 0, upper = 0, digits = 0, special = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        if (str[i] == '\n' || str[i] == '\r') {
            continue;
        }
        
        if (str[i] >= 'a' && str[i] <= 'z') {
            lower++;
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        } else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } else if (str[i] != ' ') {
            special++;
        }
    }

    printf("Lower case: %d\n", lower);
    printf("Upper case: %d\n", upper);
    printf("Digits: %d\n", digits);
    printf("Special symbols: %d\n", special);

    return 0;
}

