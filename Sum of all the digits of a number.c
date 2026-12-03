//Sum of all the digits of a number
#include <stdio.h>
int main()
{
    int n, N,rem=0,sum=0;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        scanf("%d", &N);
      sum=0;
        rem=0;
        while(N>0){
rem=N%10;
            sum=sum+rem;
            N=N/10;
        }
        printf("%d\n",sum);
    }
    return 0;
}
