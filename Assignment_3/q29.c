#include <stdio.h>
void copy(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0') {
        b[i] = a[i];
        i++;
    }
    b[i]='\0';
}
    
int main() {
    char a[100], b[100];
    printf("Enter a string: ");
    scanf("%[^\n]", &a);
    copy(a, b);

    printf("Copied string: %s\n", b);
    return 0;
}