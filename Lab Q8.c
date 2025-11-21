#include <stdio.h>

int main() {
    int sourceArray[] = {10, 20, 30, 40, 50}; // The array to be copied from
    int n = sizeof(sourceArray) / sizeof(sourceArray[0]); // Calculate the number of elements
    int destinationArray[n]; // The array to copy elements into, same size as source

    // Copy elements from sourceArray to destinationArray
    for (int i = 0; i < n; i++) {
        destinationArray[i] = sourceArray[i];
    }

    // Print the elements of the destinationArray to verify the copy
    printf("Elements of the destination array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", destinationArray[i]);
    }
    printf("\n");

    return 0;
}
