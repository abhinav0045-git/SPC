//Print an Alphabet Triangle Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        for (int j = 0; j < i; j++) {
            printf("%c", 'A' + j);
        }
        printf("\n");
    }
    return 0;
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
