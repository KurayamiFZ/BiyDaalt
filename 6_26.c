#include <stdio.h>
int main(void) {
    double x, F;
    printf("Enter x: ");
    if (scanf("%lf", &x) != 1) return 1;
    if (x >= 0 && x <= 3) F = x * x;
    else                  F = 4;
    printf("F(x) = %g\n", F);
    return 0;
}