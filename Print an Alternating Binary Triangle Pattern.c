//Print an Alternating Binary Triangle Pattern
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        // Odd-numbered rows start with 1, even-numbered rows start with 0
        int val = (i % 2 != 0) ? 1 : 0;
        for (int j = 1; j <= i; j++) {
            printf("%d", val);
            // Toggle the value between 0 and 1 for the next digit in the row
            val = 1 - val;
        }
        printf("\n");
    }
    return 0;
}
