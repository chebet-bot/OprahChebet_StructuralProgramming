#include <stdio.h>
#define ROWS 6
#define COLS 4
int main() {
    int a[ROWS][COLS];
    int k = 1;
    for (int i = 0; i < ROWS; i++)
        for (int j = 0; j < COLS; j++)
            a[i][j] = k++;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++)
            printf("a[%d][%d] = %d\t", i, j, a[i][j]);
        printf("\n");
    }
    return 0;
}
