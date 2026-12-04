#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int inc_spaces = 0;
    int exc_spaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    while (*ptr != '\0') {
        if (*ptr != '\n' && *ptr != '\r') {
            inc_spaces++;
            
            if (*ptr != ' ') {
                exc_spaces++;
            }
        }
        ptr++;
    }

    printf("Length including spaces = %d\n", inc_spaces);
    printf("Length excluding spaces = %d\n", exc_spaces);

    return 0;
}
