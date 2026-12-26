#include <stdio.h>

/* Snippet B - Logical errors fixed:
   1. Assignment operator (=) changed to comparison operator (>=).
   2. Marks are compared with 40.
   3. Correct result is displayed. */

int main() {
    int marks = 35;

    printf("Checking student result...\n");

    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}