#include <stdio.h>

/* Snippet C - Infinite loop fixed:
   1. count++ changed to count--.
   2. Count decreases by 1.
   3. Loop stops when count becomes 0. */

int main() {
    int count = 5;

    printf("Starting countdown:\n");

    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }

    printf("Done!\n");

    return 0;
}