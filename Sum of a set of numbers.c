//Sum of a set of numbers
#include <stdio.h>

int main()
{int n,N,sum=0;
 scanf("%d",&n);
 for(int i =1;i<=n;i++){
     scanf("%d",&N);
     sum+=N;
 }
printf("%d",sum);
    
    return 0;
}
