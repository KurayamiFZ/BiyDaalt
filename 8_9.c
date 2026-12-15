#include <stdio.h>
int main(void) {
    long long n, t, rev = 0;
    printf("Enter natural n: ");
    if (scanf("%lld", &n) != 1 || n <= 0) return 1;
    t = n;
    while (t > 0) {
        rev = rev * 10 + t % 10;
        t /= 10;
    }
    puts(rev == n ? "Palindrome" : "Not a palindrome");
    return 0;
}