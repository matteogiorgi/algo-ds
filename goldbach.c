#include <stdio.h>
#include <stdbool.h>
#include <math.h>


bool is_prime(int n)
{
    if (n == 2) return true;
    if (n < 2 || n % 2 == 0) return false;
    int limit = (int) sqrt(n);
    for (int i = 3; i <= limit; i += 2)
        if (n % i == 0)
            return false;
    return true;
}


bool satisfies_goldbach(int n)
{
    for (int i = 2; i <= n / 2; i++) {
        if (is_prime(i) && is_prime(n - i))
            return true;
    }
    return false;
}


int main(void)
{
    int n = 4;
    for (;;) {
        if (!satisfies_goldbach(n)) {
            printf("found counterexample (impossible): n = %d\n", n);
            break;
        }

        if (n % 10000 == 0)
            printf("tested up to %d\n", n);
        n += 2;
    }
    return 0;
}

