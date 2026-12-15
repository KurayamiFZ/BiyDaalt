#include <stdio.h>
int main(void) {
    int a = 324, b = 141, total = 0;
    while (b > 0) {
        int k = a / b;
        printf("%d square(s) of side %d\n", k, b);
        total += k;
        int r = a % b;
        a = b;
        b = r;
    }
    printf("Total squares: %d\n", total);
    return 0;
}