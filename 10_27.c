#include <stdio.h>
static int is_prime(int x) {
    if (x < 2) return 0;
    for (int d = 2; d * d <= x; d++)
        if (x % d == 0) return 0;
    return 1;
}
int main(void) {
    int n, found = 0;
    printf("Enter n: ");
    if (scanf("%d", &n) != 1) return 1;
    for (int k = 1; found < n; k++) {
        int s = 0, t = k;
        while (t > 0) { s += t % 10; t /= 10; }
        if (is_prime(s)) { printf("%d ", k); found++; }
    }
    putchar('\n');
    return 0;
}