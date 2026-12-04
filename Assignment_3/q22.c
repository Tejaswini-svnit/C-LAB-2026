#include <stdio.h>

int findMax(int arr[], int n) {
    int max = arr[0];
    int i;

    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int main() {
    int a[100];
    int size;
    int i;
    int max_val;

    printf("Enter number of elements: ");
    scanf("%d", &size);

    printf("Enter the elements:\n");
    for (i = 0; i < size; i++) {
        scanf("%d", &a[i]);
    }

    max_val = findMax(a, size);

    printf("Maximum element is = %d\n", max_val);

    return 0;
}
