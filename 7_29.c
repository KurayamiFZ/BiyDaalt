#include <stdio.h>
#include <math.h>
int main(void) {
    double best = 0;
    int idx = 0;
    for (int n = 1; n <= 200; n++) {
        double a = sqrt((double)n) / (n + 100);
        if (fabs(a) > best) { best = fabs(a); idx = n; }
    }
    printf("max |a_n| = %.8f at n = %d\n", best, idx);
    return 0;
}