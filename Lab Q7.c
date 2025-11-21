#include <stdio.h>

int main() {
    int arr[100]; // Declare an array with a maximum size of 100
    int size, search_num, i;
    int found = 0; // Flag to indicate if the number is found

    // Get the size of the array from the user
    printf("Enter the number of elements in the array (max 100): ");
    scanf("%d", &size);

    // Input elements into the array
    printf("Enter %d elements into the array:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Get the number to search from the user
    printf("Enter the number to search: ");
    scanf("%d", &search_num);

    // Perform linear search
    for (i = 0; i < size; i++) {
        if (arr[i] == search_num) {
            found = 1; // Set flag to 1 if found
            break;     // Exit the loop once found
        }
    }

    // Display the result
    if (found == 1) {
        printf("%d is found at position %d.\n", search_num, i + 1); // i+1 for 1-based indexing
    } else {
        printf("%d is not found in the array.\n", search_num);
    }

    return 0;
}
