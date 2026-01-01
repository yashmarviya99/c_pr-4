#include <stdio.h>

int main() {
    int i, j, space;

    for (i = 1; i <= 5; i++) {

        // Print left side numbers
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        // Print spaces in middle
        for (space = 1; space <= (5 - i) * 2; space++) {
            printf("  ");
        }

        // Print right side numbers
        for (j = i; j >= 1; j--) {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
