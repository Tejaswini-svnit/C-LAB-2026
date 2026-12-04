#include <stdio.h>

void printFibonacci(int n) {
    int fib[100];
    int i;

    if (n <= 0) {
        return;
    }

    fib[0] = 0;
    if (n > 1) {
        fib[1] = 1;
    }

    for (i = 2; i < n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    printf("First %d Fibonacci numbers: ", n);
    for (i = 0; i < n; i++) {
        printf("%d ", fib[i]);
    }
    printf("\n");
}

int main() {
    printFibonacci(5);
    printFibonacci(10);
    printFibonacci(15);

    return 0;
}
