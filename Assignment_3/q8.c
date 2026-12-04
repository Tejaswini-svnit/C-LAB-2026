#include <stdio.h>
int main() {
    int arr[3][3];
    int i, j;
    int sum=0;
    printf("Enter elements for 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    
    for (i = 0; i < 3; i++) {
        sum=0;
        for(j = 0; j < 3; j++) {
        
            sum += arr[i][j];
        }
        

        printf("Sum of row %d = %d\n", i + 1, sum);
    
    }

    return 0;
}