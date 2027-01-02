#include <stdio.h>
int main()
{
 int n,i,factor;
 factor=0;
 printf("Enter the number:");
 scanf("%d",&n);
 for(i=1;i<=n;i++)
 {
  if(n%i==0)
  {
   factor++;
  }
 }
 printf("The number of factors are %d\n",factor);
 return 0;
}
