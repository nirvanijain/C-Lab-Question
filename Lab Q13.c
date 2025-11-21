#include <stdio.h>

int main() {
    int n, fact = 1;
    long long sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        fact *= i;
        sum += fact;
    }

    printf("Sum = %lld", sum);
    return 0;
}