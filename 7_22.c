#include <stdio.h>
#include <math.h>
int main(void) {
    int count = 0;
    for (int n = 1; n <= 100; n++) {
        double a = sqrt((double)n * (n + 1)) / (10.0 + (double)n * n);
        if (fabs(a) < 1.0 / 7) count++;
    }
    printf("Count = %d\n", count);
    return 0;
}