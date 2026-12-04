#include <stdio.h>
void exchange(int x, int y);
void exchange(int x, int y)
{
    int temp;
    temp = x;
    x = y;
    y = temp;
    printf("After exchange: x = %d, y = %d\n", x, y);
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    exchange(a, b);
    return 0;
}