//Alternating Number and Alphabet Triangle Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            // Odd-numbered rows: print consecutive integers starting from 1
            for (int j = 1; j <= i; j++) {
                printf("%d", j);
            }
        } else {
            // Even-numbered rows: print consecutive uppercase alphabets starting from 'A'
            for (int j = 0; j < i; j++) {
                printf("%c", 'A' + j);
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
