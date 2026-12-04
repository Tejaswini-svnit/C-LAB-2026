#include <stdio.h>
void compareStrings(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            printf(" not equal.\n");
            return;
        }
        i++;
    }

    if (str1[i] == '\0' && str2[i] == '\0') {
        printf("equal.\n");
    } else {
        printf("not equal.\n");
    }
}

int main() {
    char str1[100], str2[100];
    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    compareStrings(str1, str2);
    
    return 0;
}