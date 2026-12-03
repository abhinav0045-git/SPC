//Print a Continuous Number Triangle Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int current_num = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", current_num);
            current_num++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
