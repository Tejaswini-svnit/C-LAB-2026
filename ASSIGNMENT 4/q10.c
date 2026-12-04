#include <stdio.h>
#include <string.h>

int main() {
    char name[100];

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    int len = strlen(name);
    
    printf("ASCII codes for your name:\n");
    for (int i = 0; i < len; i++) {
        if (name[i] == '\n' || name[i] == '\r') {
            continue;
        }
        printf("%c = %d\n", name[i], name[i]);
    }

    return 0;
}
