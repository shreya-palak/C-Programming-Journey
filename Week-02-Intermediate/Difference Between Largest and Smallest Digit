#include <stdio.h>
int main()
{
 int n,smallest,digit,largest,difference;
 smallest=9;
 largest=0;
 printf("Enter the number:");
 scanf("%d",&n);
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  if(digit>largest)
  {
   largest=digit;
  }
  if(digit<smallest)
  {
   smallest=digit;
  }
 }
 difference=largest-smallest;
 printf("The difference is %d.\n",difference);
 return 0;
}
