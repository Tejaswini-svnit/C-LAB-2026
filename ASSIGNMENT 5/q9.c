#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char str[100][50];
    char temp[50];
    char *ptr[100];

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter %d strings:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%s", str[i]);
        ptr[i] = str[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(ptr[j], ptr[j + 1]) > 0) {
                strcpy(temp, ptr[j]);
                strcpy(ptr[j], ptr[j + 1]);
                strcpy(ptr[j + 1], temp);
            }
        }
    }

    printf("\nSorted strings:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }

    return 0;
}
