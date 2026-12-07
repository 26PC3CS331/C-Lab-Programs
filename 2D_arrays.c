#include <stdio.h>
int main() {
    int a[10][10], row, col, i, j;
    printf("Enter no. of rows & columns: ");
    scanf("%d %d", &row, &col);
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("Enter a[%d][%d] value: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    printf("The 2D array elements are:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
