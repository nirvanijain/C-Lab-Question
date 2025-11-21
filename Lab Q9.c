#include <stdio.h>

int findMostFrequent(int arr[], int n) {
    if (n == 0) {
        return -1; // Handle empty array case
    }

    int maxCount = 0;
    int mostFrequentElement = arr[0];

    for (int i = 0; i < n; i++) {
        int currentCount = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                currentCount++;
            }
        }

        if (currentCount > maxCount) {
            maxCount = currentCount;
            mostFrequentElement = arr[i];
        }
    }
    return mostFrequentElement;
}

int main() {
    int arr[] = {1, 2, 3, 2, 3, 1, 3, 4, 4, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = findMostFrequent(arr, n);
    printf("The most frequent element in the array is: %d\n", result);

    return 0;
}
