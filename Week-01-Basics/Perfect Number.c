#include <stdio.h>
int main()
{
 int n,i,sum;
 sum=0;
 printf("Enter the number:");
 scanf("%d",&n);
 for(i=1;i<n;i++)
 //A perfect number is equal to the sum of its proper divisors. Proper divisors never include the number itself.
 {
  if(n%i==0)
  {
   sum+=i;
  }
 }
 if(n>1 && sum==n)
 {
  printf("The number is perfect number.\n");
 }
 else
 {
  printf("The number is not a perfect number.\n");
 }
 return 0;
}
