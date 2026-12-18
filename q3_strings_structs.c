/*
 * Name: [Fritzhyrrie R. Yordan]
 * Section: [B182.1]
 * Description: Uses structs and string functions (strlen, strcspn, strcmp) to manage and search student records.
 */

#include <stdio.h>
#include <string.h>

#define NUM_STUDENTS 3

struct Student {
    char name[30];
    int score;
};

int main(void) {
    struct Student list[NUM_STUDENTS] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };

    int topIndex = 0;

    // 1. Print each student with name length and score, while tracking the top scorer
    for (int i = 0; i < NUM_STUDENTS; i++) {
        printf("%d. %s (%zu letters) - %d\n", 
               i + 1, list[i].name, strlen(list[i].name), list[i].score);

        if (list[i].score > list[topIndex].score) {
            topIndex = i;
        }
    }

    // 2. Print student with the highest score
    printf("Top scorer: %s with %d\n", list[topIndex].name, list[topIndex].score);

    // 3. Read a name with fgets and strip the trailing newline character
    char searchName[30];
    printf("Enter a name to search: ");
    if (fgets(searchName, sizeof(searchName), stdin) != NULL) {
        searchName[strcspn(searchName, "\n")] = '\0';
    }

    // 4. Search the list using strcmp
    int foundIndex = -1;
    for (int i = 0; i < NUM_STUDENTS; i++) {
        if (strcmp(list[i].name, searchName) == 0) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        printf("%s is on the list, score %d\n", list[foundIndex].name, list[foundIndex].score);
    } else {
        printf("%s not found\n", searchName);
    }

    return 0;
}