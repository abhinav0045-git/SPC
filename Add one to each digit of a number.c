//Add one to each digit of a number
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,N,add,place;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
scanf("%d",&N);
     add=0;
     place=1;
     while(N/place>0){
         add=add+place;
         place=place*10;
     }
       printf("%d\n",N+add);
     }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
