#include <stdio.h>
int main(void) {
    long long n, t;
    int ok = 1;
    printf("Enter natural n: ");
    if (scanf("%lld", &n) != 1 || n <= 0) return 1;
    t = n;
    while (t > 0) {
        int d = t % 10;
        if (d == 0 || n % d != 0) { ok = 0; break; }
        t /= 10;
    }
    puts(ok ? "YES" : "NO");
    return 0;
}