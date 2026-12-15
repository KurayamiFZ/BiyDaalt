#include <stdio.h>
int main(void) {
    long long a, b, c;
    printf("Enter natural a b c: ");
    if (scanf("%lld %lld %lld", &a, &b, &c) != 3) return 1;
    puts(c * c == a * a + b * b ? "TRUE" : "FALSE");
    return 0;
}