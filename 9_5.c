#include <stdio.h>
int main(void) {
    int best = 0, bestN = 0;
    for (int n = 1; n <= 10000; n++) {
        int s = 0;
        for (int d = 1; d <= n; d++)
            if (n % d == 0) s += d;
        if (s > best) { best = s; bestN = n; }
    }
    printf("Number = %d, divisor sum = %d\n", bestN, best);
    return 0;
}