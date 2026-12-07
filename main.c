#include <stdio.h>

int main(void) {
    unsigned long long n;
    printf("Введіть натуральне число n: ");
    if (scanf("%llu", &n) != 1 || n == 0) {
        printf("Помилка: введіть коректне натуральне число (n >= 1).\n");
        return 1;
    }

    unsigned long long power = 1; 
    while (power <= n) {
        power *= 2;
    }

    printf("Найменше число вигляду 2^k, яке перевищує %llu: %llu\n", n, power);
    return 0;
}