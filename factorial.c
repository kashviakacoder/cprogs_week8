// FACTORIAL + nCr
#include <stdio.h>

long long Fact(int n) {
    long long ans = 1;
    for (int i = 2; i <= n; i++) ans *= i;
    return ans;
}

int main(void) {
    int n, r;
    printf("Enter n and r (0 <= r <= n): ");
    if (scanf("%d %d", &n, &r) != 2 || r < 0 || n < 0 || r > n) {
        printf("Invalid input\n");
        return 0;
    }
    long long nCr = Fact(n) / (Fact(r) * Fact(n - r));
    printf("%dC%d = %lld\n", n, r, nCr);
    return 0;
}
