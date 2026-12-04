#include <stdio.h>
void armstrong(int x);
void armstrong(int x)
{
    int original = x;
    int sum = 0;
    while (x != 0) {
        int digit = x % 10;
        sum += digit * digit * digit;
        x = x/10;
    }
    if (original == sum) {
        printf("%d is an Armstrong number\n", original);
    } else {
        printf("%d is not an Armstrong number\n", original);
    }
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    armstrong(num);
    return 0;
}