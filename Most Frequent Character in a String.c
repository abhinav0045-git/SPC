//Most Frequent Character in a String
#include<stdio.h>
int main()
{
 char a[1000];
 int freq[26]={0},max=0;

 scanf("%s",a);

 for(int i=0;a[i]!='\0';i++)
 {
  freq[a[i]-'a']++;
 }

 for(int i=0;i<26;i++)
 {
  if(freq[i]>max)
  {
   max=freq[i];
  }
 }

 for(int i=0;i<26;i++)
 {
  if(freq[i]==max)
  {
   printf("%c %d",'a'+i,max);
   break;
  }
 }

 return 0;
}
