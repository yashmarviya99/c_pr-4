#include <stdio.h>

int main() {
    int size = 5;

    for (int row = 1; row <= size; row++) {
        for (int col = 1; col <= size; col++) {

            if (row == 1 || row == 3) {
                printf("* ");
            } else if (row == 2) {
                if (col == 1 || col == size) {
                    printf("* ");
                } else {
                    printf("  ");
                }
            } else if (row == 4 || row == 5) {
                if (col == 1) {
                    printf("* ");
                }else {
                    printf("  ");
                }
            }
        }
        printf("\n");
    }
    
    return 0;
}