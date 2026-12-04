#include <stdio.h>

int main() {
    int arr[100];
    int n;
    int i;
    int key;
    int count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to find occurrence: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++) {
        if(arr[i] == key) {
            count++;
        }
    }

    printf("Occurrence =%d\n",  count);

    return 0;
}
