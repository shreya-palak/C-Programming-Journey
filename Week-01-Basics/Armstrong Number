#include <stdio.h>
int main()
{
 int n,i,digit,power,sum,original,count;
 count=0;
 sum=0;
 printf("Enter the number:");
 scanf("%d",&n);
 original=n;
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  count++;
 }
 n=original;
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  power=1;
  for(i=1;i<=count;i++)
  {
   power=power*digit;
  }
  sum+=power;
 }
 if(sum==original)
 {
  printf("The number is armstrong number.\n");
 }
 else
 {
  printf("The number is not an armstrong number.\n");
 }
 return 0;
}
