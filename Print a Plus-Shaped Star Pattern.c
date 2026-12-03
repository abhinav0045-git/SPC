//Print a Plus-Shaped Star Pattern
#include <stdio.h>
int main() {
    int n, i, j;
     scanf("%d", &n) ;
    int mid = (n / 2)+1; 
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (i == mid || j == mid) {
                printf("*");
            } else {
                if(j<mid){
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    return 0;
}
