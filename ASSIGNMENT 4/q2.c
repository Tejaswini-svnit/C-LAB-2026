#include <stdio.h>
#include <string.h>

int main() {
    char str[50];
    char ch;
    char *ptr;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter a character to search: ");
    scanf(" %c", &ch);

    ptr = strchr(str, ch);

    if (ptr != NULL) {
        printf("Character '%c' is present.\n", ch);
    } else {
        printf("Character '%c' is not present.\n", ch);
    }

    return 0;
}
