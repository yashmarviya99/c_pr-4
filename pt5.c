#include <stdio.h>

int main() {
    int i, j, space;

    for (i = 5; i >= 1; i--) {

        // Print spaces
        for (space = 1; space < i; space++) {
            printf("  ");
        }

        // Print ascending numbers
        for (j = i; j <= 5; j++) {
            printf("%d ", j);
        }

        // Print descending numbers
        for (j = 5 - 1; j >= i; j--) {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
