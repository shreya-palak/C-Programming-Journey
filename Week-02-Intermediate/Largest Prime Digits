#include <stdio.h>
int main()
{
 int n,largest,digit;
 largest=0;
 printf("Enter the number:");
 scanf("%d",&n);
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  if(digit==2||digit==3||digit==5||digit==7)
  {
   if(digit>largest)
   largest=digit;
  }
 }
 printf("The largest prime digit is %d.\n",largest);
 return 0;
}
