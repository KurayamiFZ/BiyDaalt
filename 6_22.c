#include <stdio.h>
int main(void) {
    double a[5];
    int n;
    printf("Enter a1 a2 a3 a4: ");
    for (int i = 1; i <= 4; i++)
        if (scanf("%lf", &a[i]) != 1) return 1;
    if (a[1] == a[2])      n = (a[3] == a[1]) ? 4 : 3;
    else if (a[1] == a[3]) n = 2;
    else                   n = 1;
    printf("n = %d\n", n);
    return 0;
}