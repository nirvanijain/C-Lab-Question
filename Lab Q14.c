#include <stdio.h>

int main() {
    int n;
    double x, term = 1, sum = 1;

    printf("Enter x and n: ");
    scanf("%lf %d", &x, &n);

    for(int i = 1; i <= n; i++) {
        term *= x / i;
        sum += term;
    }

    printf("Sum = %.4lf", sum);
    return 0;
}