#include <stdio.h>

int main() {
    int n, sum;
    printf("Enter n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter array: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);

    printf("Enter target sum: ");
    scanf("%d",&sum);

    int start = 0, curr = 0;

    for(int i = 0; i < n; i++) {
        curr += arr[i];

        while(curr > sum && start < i) {
            curr -= arr[start];
            start++;
        }

        if(curr == sum) {
            printf("Subarray: ");
            for(int j = start; j <= i; j++)
                printf("%d ", arr[j]);
            return 0;
        }
    }

    printf("No subarray found");
    return 0;
}