//Swap Two Numbers Using a Third Variable
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b;
 scanf("%d %d",&a , &b);
    printf("Before Swap: a=%d, b=%d",a,b);
 a=a^b;
 b=a^b;
 a=a^b;
 printf("\nAfter Swap: a=%d, b=%d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
