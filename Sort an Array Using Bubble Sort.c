//Sort an Array Using Bubble Sort
#include<stdio.h>
int main()
{
 int a[1000],n,temp,swap;

 scanf("%d",&n);

 for(int i=0;i<n;i++)
 {
  scanf("%d",&a[i]);
 }

 for(int i=0;i<n-1;i++)
 {
  swap=0;

  for(int j=0;j<n-i-1;j++)
  {
   if(a[j]>a[j+1])
   {
    temp=a[j];
    a[j]=a[j+1];
    a[j+1]=temp;
    swap=1;
   }
  }

  if(swap==0)
  {
   break;
  }
 }

 for(int i=0;i<n;i++)
 {
  printf("%d",a[i]);

  if(i<n-1)
  {
   printf(" ");
  }
 }

 return 0;
}
