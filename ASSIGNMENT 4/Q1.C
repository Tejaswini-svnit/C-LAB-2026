#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char s1[50] = "apple";
    char s2[50] = "banana";
    char cpy[50];
    char cat[100];

    int len = strlen(str1);
    printf("Length of %s = %d\n", str1, len);

    strcpy(cpy, str1);
    printf("Copied string = %s\n", cpy);

    strcpy(cat, str1);
    strcat(cat, str2);
    printf("Concatenated string = %s\n", cat);

    int comp = strcmp(s1, s2);
    if(comp == 0) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are not equal\n");
    }

    strrev(str2);
    printf("Reversed string = %s\n", str2);

    return 0;
}
