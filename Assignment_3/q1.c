#include <stdio.h>

int main() {
    int n;
    int a[100];
    int max, max2;
    int i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the numbers:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    if(a[0] > a[1]) {
        max = a[0];
        max2 = a[1];
    } else {
        max = a[1];
        max2 = a[0];
    }

    for(i = 2; i < n; i++) {
        if(a[i] > max) {
            max2 = max;
            max = a[i];
        } else if(a[i] > max2 && a[i] != max) {
            max2 = a[i];
        }
    }

    printf("Max = %d\n", max);
    printf("Second Max = %d\n", max2);

    return 0;
}

