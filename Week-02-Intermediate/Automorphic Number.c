#include <stdio.h>
#include <math.h>
int main()
{
 int n,digit,square,count,original;
 count=0;
 printf("Enter the number:");
 scanf("%d",&n);
 original=n;
 square=n*n;
 while(n>0)
 {
  n=n/10;
  count++;
 }
 digit=square%(int)(pow(10,count));
 if(original==digit)
 {
  printf("The number is automorphic.\n");
 }
 else
 {
  printf("The number is NOT automorphic.\n");
 }
 return 0;
}
