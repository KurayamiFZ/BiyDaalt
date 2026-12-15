#include <stdio.h>
int main(void) {
    double x0, y0, R, x1, y1;
    printf("Enter x0 y0 R: ");
    if (scanf("%lf %lf %lf", &x0, &y0, &R) != 3) return 1;
    printf("Enter x1 y1: ");
    if (scanf("%lf %lf", &x1, &y1) != 2) return 1;
    double d2 = (x1 - x0) * (x1 - x0) + (y1 - y0) * (y1 - y0);
    if (d2 < R * R)       puts("Point is inside the circle");
    else if (d2 == R * R) puts("Point is on the circle");
    else                  puts("Point is outside the circle");
    return 0;
}