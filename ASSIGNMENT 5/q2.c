#include <stdio.h>

int main() {
    int arr1[5], arr2[5];

    printf("Enter 5 elements:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr1[i]);
    }

    for (int i = 0; i < 5; i++) {
        arr2[i] = arr1[4 - i];
    }

    printf("\nSecond array (reverse order):\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");

    return 0;
}
