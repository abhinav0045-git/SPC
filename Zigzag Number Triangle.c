//Zigzag Number Triangle
#include<stdio.h>
int main()
{
 int n,num=1;
 scanf("%d",&n);

 for(int i=1;i<=n;i++)
 {
  if(i%2==1)
  {
   for(int j=1;j<=i;j++)
   {
    printf("%d",num);
    if(j<i)
    {
     printf(" ");
    }
    num++;
   }
  }
  else
  {
   int start=num+i-1;

   for(int j=1;j<=i;j++)
   {
    printf("%d",start);
    if(j<i)
    {
     printf(" ");
    }
    start--;
   }
   num=num+i;
  }

  printf("\n");
 }

 return 0;
}
