#include <stdio.h>
int main(void) {
    for (int n = 1; n <= 300; n++) {
        int cnt = 0;
        for (int d = 1; d <= n; d++)
            if (n % d == 0) cnt++;
        if (cnt == 5) printf("%d\n", n);
    }
    return 0;
}