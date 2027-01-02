#include <stdio.h>
int main()
{
 int n,digit,count;
 count=0;
 printf("Enter the number:");
 scanf("%d",&n);
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  if(digit%3==0)
  {
   count++;
  }
 }
 printf("The number of digits divisible by 3 is %d.\n",count);
 return 0;
}
