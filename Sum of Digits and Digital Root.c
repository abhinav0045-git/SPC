//Sum of Digits and Digital Root
#include <stdio.h>
long long sumofdigits(long long n){
if(n==0){
return 0;
}
    return n%10+sumofdigits(n/10);
}
long long digitalroot(long long n){
if(n<10){
return n;}
    digitalroot(sumofdigits(n));
}
int main()
{long long n;
 scanf("%lld",&n);
 printf("%lld %lld", sumofdigits(n), digitalroot(n));
    return 0;
}
