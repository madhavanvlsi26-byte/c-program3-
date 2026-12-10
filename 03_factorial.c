#include <stdio.h>
int main(void) {
    int n, i = 1;
    unsigned long long fact = 1;
    scanf("%d", &n);
    if (n < 0) {
        printf("Invalid input\n");
        return 0;
    }
    while (i <= n) fact *= i++;
    printf("Factorial = %llu\n", fact);
    return 0;
}
