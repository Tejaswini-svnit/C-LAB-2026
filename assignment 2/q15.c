#include <stdio.h>

void odd(int x);
void odd(int x)
{

    if (x%2 != 0)
    {
        printf("%d is odd\n", x);
    }
    else
    {
        printf("%d is even\n", x);
    }
}
int main() {
printf("Enter a number: ");
    int num;
    scanf("%d", &num);
    odd(num);
    return 0;
}