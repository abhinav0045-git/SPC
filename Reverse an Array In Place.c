//Reverse an Array In Place
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
int a[N];
    for(int i=0;i< N;i++) {
        scanf("%d",&a[i]);
    }
    for(int i=0;i< N/2;i++) {
        int temp =a[i];
        a[i]=a[N - 1 - i];
        a[N-1-i]=temp;
    }
    for (int i = 0; i < N; i++) {
        printf("%d", a[i]);
        if (i < N - 1)
            printf(" ");
    }
return 0;
}
