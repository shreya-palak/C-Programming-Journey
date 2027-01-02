#include <stdio.h>
int main()
{
 int n,sum,digit;
 sum=0;
 printf("Enter the number:");
 scanf("%d",&n);
 while (n>0)
 {
  digit=n%10;
  sum+=digit;
  n=n/10;
 }
 printf("Sum is %d",sum);
 return 0;
}
