//Form a number
#include <stdio.h>
int main(){
  int n,digit,num=0;
    scanf("%d",&n);
        for(int i=1;i<=n;i++){
            scanf("%d",&digit);
            num=num*10+digit;
}
    printf("%d",num);
  return 0;
}
