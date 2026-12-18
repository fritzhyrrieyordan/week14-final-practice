/*
 * Name: [Fritzhyrrie R. Yordan]
 * Section: [B182.1]
 * Description: Reads 6 quiz scores and computes sum, average, highest, lowest, and count above average.
 */

#include <stdio.h>

#define SIZE 6

int main(void) {
    int scores[SIZE];
    int sum = 0;

    // Read 6 scores into the array
    printf("Enter 6 scores: ");
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

    // Calculate average using floating-point division
    double average = (double)sum / SIZE;

    // Initialize highest and lowest using the first element
    int highest = scores[0], highIndex = 0;
    int lowest = scores[0], lowIndex = 0;
    int aboveAvgCount = 0;

    // Find highest, lowest, and count scores strictly above average
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
            highIndex = i;
        }
        if (scores[i] < lowest) {
            lowest = scores[i];
            lowIndex = i;
        }
        if (scores[i] > average) {
            aboveAvgCount++;
        }
    }

    // Display results matching sample output
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", aboveAvgCount);

    return 0;
}