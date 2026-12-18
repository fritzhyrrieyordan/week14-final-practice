// Name: [Fritzhyrrie R. Yordan]
// Section: [B182.1]
 

#include <stdio.h>

// Swaps the values stored at memory addresses a and b
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x, y;

    // Read two integers from the user
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Display values before swapping
    printf("Before: x=%d y=%d\n", x, y);

    // Pass addresses of x and y to swap their values
    swap(&x, &y);

    // Display values after swapping and print the memory address of x
    printf("After:  x=%d y=%d\n", x, y);
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}


