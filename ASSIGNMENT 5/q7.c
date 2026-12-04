#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    char *p1, *p2;

    printf("Enter a string: ");
    fgets(str1, sizeof(str1), stdin);

    int len = strlen(str1);
    if (str1[len - 1] == '\n') {
        str1[len - 1] = '\0';
        len--;
    }

    p1 = str1 + len - 1;
    p2 = str2;

    while (p1 >= str1) {
        *p2 = *p1;
        p1--;
        p2++;
    }
    *p2 = '\0';

    printf("Reverse string = %s\n", str2);

    return 0;
}
