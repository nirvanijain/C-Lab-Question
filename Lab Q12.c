#include <stdio.h>

int main() {
    int n;
    double sum = 0.0;

    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        if(i % 2 == 0)
            sum -= 1.0 / i;
        else
            sum += 1.0 / i;
    }

    printf("Sum = %.4lf", sum);
    return 0;
}