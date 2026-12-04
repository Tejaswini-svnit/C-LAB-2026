#include <stdio.h>
void concat(char a[], char b[]) {
    int i = 0, j = 0;
    while (a[i] != '\0') {
        i++;
    }
    while (b[j] != '\0') {
        a[i] = b[j];
        i++;
        j++;
    }
    a[i] = '\0';
}

int main() {
    char a[200], b[100];
    printf("Enter first string: ");
    scanf(" %[^\n]", a);
    printf("Enter second string: ");
    scanf(" %[^\n]", b);
    
    concat(a, b);
    printf("Concatenated string: %s\n", a);
    
    return 0;
}