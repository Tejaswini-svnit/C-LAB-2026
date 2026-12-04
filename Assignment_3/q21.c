#include <stdio.h>
void ncr(int n, int r);
void ncr(int n, int r)
{
    int i;
    int fact_n = 1, fact_r = 1, fact_n_r = 1;

    for (i = 1; i <= n; i++) {
        fact_n *= i;
    }

    for (i = 1; i <= r; i++) {
        fact_r *= i;
    }

    for (i = 1; i <= (n - r); i++) {
        fact_n_r *= i;
    }

    int result = fact_n / (fact_r * fact_n_r);
    printf("result = %d\n",  result);
}

int main() {
    int n, r;
    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);
    ncr(n, r);
    return 0;
}