#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char old_ch, new_ch;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter character to replace: ");
    scanf(" %c", &old_ch);

    printf("Enter new character: ");
    scanf(" %c", &new_ch);

    int len = strlen(str);
    for (int i = 0; i < len; i++) {
        if (str[i] == old_ch) {
            str[i] = new_ch;
        }
    }

    printf("Modified string = %s\n", str);

    return 0;
}
