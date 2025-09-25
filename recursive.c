// RECURSIVE GCD (EUCLID)
#include <stdio.h>

int GCD(int a, int b) {
    if (b == 0) return a >= 0 ? a : -a; // make it non-negative
    return GCD(b, a % b);
}

int main(void) {
    int x, y;
    printf("Enter two integers: ");
    if (scanf("%d %d", &x, &y) != 2) {
        printf("Invalid input\n");
        return 0;
    }
    printf("GCD(%d, %d) = %d\n", x, y, GCD(x, y));
    return 0;
}

