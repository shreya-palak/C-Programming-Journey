#include <stdio.h>
int main()
{
 int n,digit,original,sum;
 sum=0;
 printf("Enter the number:");
 scanf("%d",&n);
 original=n;
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  sum+=digit;
 }
 if(original%sum==0)
 {
  printf("The number is Harshad number.\n");
 }
 else
 {
  printf("The number is NOT a Harshad number.\n");
 }
 return 0;
}
