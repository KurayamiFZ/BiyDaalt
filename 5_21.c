#include <stdio.h>
int main(void) {
    int m, days;
    printf("Enter month number (1-12): ");
    if (scanf("%d", &m) != 1) return 1;
    switch (m) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12: days = 31; break;
        case 4: case 6: case 9: case 11: days = 30; break;
        case 2: days = 28; break;
        default: puts("Invalid month"); return 1;
    }
    printf("Days: %d\n", days);
    printf("Weeks: %d full weeks and %d extra day(s)\n", days / 7, days % 7);
    return 0;
}