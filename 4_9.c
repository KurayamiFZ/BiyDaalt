#include <stdio.h>
#include <math.h>
int main(void) {
    double L;
    printf("Enter circumference L: ");
    if (scanf("%lf", &L) != 1) return 1;
    double r = L / (2 * M_PI);
    printf("Radius = %.6f\nArea   = %.6f\n", r, M_PI * r * r);
    return 0;
}