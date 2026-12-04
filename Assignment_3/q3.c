#include <stdio.h>
int main() {
    int a[10], b[10],c[10];
    int i;

    printf("Enter the 1st array elements:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the second array elemts:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &b[i]);
    }

   
  for(int i = 0; i < 10; i++) {
        int temp;
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }

    printf("The swapped arrays are:\n");
    printf("Array 1: ");
    for(i = 0; i < 10; i++) {
        printf("%d ", a[i]);
    }

    printf("\nArray 2: ");
    for(i = 0; i < 10; i++) {
        printf("%d ", b[i]);
    }   
    return 0;
}