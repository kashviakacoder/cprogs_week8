// CORNER SUM OF A MATRIX
#include <stdio.h>

int CornerSum(int r, int c, int a[r][c]) {

    int sum = 0;
    sum += a[0][0];
    if (c > 1) sum += a[0][c-1];
    if (r > 1) sum += a[r-1][0];
    if (r > 1 && c > 1) sum += a[r-1][c-1];
    return sum;
}

int main(void) {
    int r, c;
    printf("Enter rows and cols: ");
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0) {
        printf("Invalid size\n");
        return 0;
    }
    int m[r][c];
    printf("Enter %d elements:\n", r*c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &m[i][j]);

    printf("Corner sum = %d\n", CornerSum(r, c, m));
    return 0;
}

