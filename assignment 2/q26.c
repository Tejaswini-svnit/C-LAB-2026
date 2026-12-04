#include <stdio.h>

int findLength(char str[]) {
    int len = 0;
    
    while (str[len] != '\0') {
        len++;
    }
    
    return len;
}

int main() {
    char text[100];
    int length;

    printf("Enter a line of text: ");
    scanf("%[^\n]", text);

    length = findLength(text);

    printf("Length  = %d\n", length);

    return 0;
}
