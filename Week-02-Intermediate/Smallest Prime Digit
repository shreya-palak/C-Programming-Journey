#include <stdio.h>
int main()
{
 int n,smallest,digit;
 smallest=9;
 printf("Enter the number:");
 scanf("%d",&n);
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  if(digit==2||digit==3||digit==5||digit==7)
  {
   if(digit<smallest)
   smallest=digit;
  }
 }
 printf("The smallest prime digit is %d.\n",smallest);
 return 0;
}
