//The Lamp Corridor
#include<stdio.h>
int main()
{
 int n,count=0,press;

 scanf("%d",&n);

 for(int i=1;i<=n;i++)
 {
  press=0;

  for(int j=1;j<=n;j++)
  {
   if(i%j==0)
   {
    press++;
   }
  }

  if(press%2!=0)
  {
   printf("%d ",i);
   count++;
  }
 }

 printf("\n%d",count);

 return 0;
}
