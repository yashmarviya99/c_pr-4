#include <stdio.h>

int main() {
    int i, j, space;

    for (i = 5; i >= 1; i--) {

        // Print spaces for left alignment
        for (space = 5; space > i; space--) {
            printf("  ");
        }

        // Print 1 and 0 pattern
        for (j = 1; j <= i; j++) {
            if (j % 2 == 1)
                printf("1 ");
            else
                printf("0 ");
        }

        printf("\n");
    }

    return 0;
}
