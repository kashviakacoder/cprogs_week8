// RECURSIVE FIBONACCI + PRINT FIRST N TERMS
#include <stdio.h>

long long FIB(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return FIB(n-1) + FIB(n-2);
}

int main(void) {
    int N;
    printf("Enter N (number of terms to print): ");
    if (scanf("%d", &N) != 1 || N < 0) {
        printf("Invalid N\n");
        return 0;
    }
    printf("Fibonacci series: ");
    for (int i = 0; i < N; i++) {
        printf("%lld", FIB(i));
        if (i + 1 < N) printf(" ");
    }
    printf("\n");
    return 0;
}

