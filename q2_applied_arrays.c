/*
 * Name: [Fritzhyrrie R. Yordan]
 * Section: [B182.1]
 * Description: Demonstrates linear search and bubble sort on a 1D integer array.
 */

#include <stdio.h>

#define SIZE 6

// Returns the index of target in array a, or -1 if not found
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}

// Sorts array a in ascending order using Bubble Sort
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main(void) {
    int data[SIZE] = {42, 15, 8, 23, 4, 16};
    int target;

    // Print original array
    printf("Original: ");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    // Prompt user for target and perform linear search
    printf("Enter a number to search: ");
    scanf("%d", &target);

    int index = linearSearch(data, SIZE, target);
    if (index != -1) {
        printf("Found %d at index %d\n", target, index);
    } else {
        printf("%d not found\n", target);
    }

    // Sort and print the sorted array
    bubbleSort(data, SIZE);
    printf("Sorted: ");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}