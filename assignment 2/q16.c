#include <stdio.h>

void palindrome(int x);
void palindrome(int x)
{
    int original = x;
    int reversed = 0;
    while (x != 0) {
        int digit = x % 10;
        reversed = reversed * 10 + digit;
        x = x/10;
    }
    if (original == reversed) {
        printf("%d is a palindrome\n", original);
    } else {
        printf("%d is not a palindrome\n", original);
    }
}
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    palindrome(num);
    return 0;
}