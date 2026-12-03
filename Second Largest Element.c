//Second Largest Element
#include <stdio.h>
int main() {
    int n;
 scanf("%d", &n);
int a[n];
    for(int i=0;i<n; i++) {
        scanf("%d", &a[i]);
    }
  int largest = a[0];
    int secondLargest = -10001;
for (int i = 1; i < n; i++) {
        if (a[i] > largest) {
            largest = a[i];
        }
}
for(int i=0;i< n;i++){
        if (a[i]!= largest && a[i]> secondLargest) {
            secondLargest = a[i];
        }
    }
    if (secondLargest== -10001)
        printf("-1");
    else
        printf("%d",secondLargest);
 return 0;
}
