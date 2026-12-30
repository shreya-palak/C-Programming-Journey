#include <stdio.h>
int main()
{
 int n,i,fact,sum,digit,original;
 sum=0;
 printf("Enter the number:");
 scanf("%d",&n);
 original=n;
 while(n>0)
 {
  fact=1;
  digit=n%10;
  n=n/10;
  for(i=1;i<=digit;i++)
  {
   fact=fact*i;
  }
  sum+=fact;
 }
 if(original==sum)
 {
  printf("The number is a strong number.\n");
 }
 else
 {
  printf("The number is NOT a strong number.\n");
 }
 return 0;
}
