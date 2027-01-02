#include <stdio.h>
int main()
{
 int n,digit,product,count;
 count=0;
 product=1;
 printf("Enter the number:");
 scanf("%d",&n);
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  if(digit%2!=0)
  {
   product*=digit;
   count=1;
  }
 }
 if(count==1)
 {
  printf("The product of odd digits is %d.\n",product);
  }
 else
 {
  printf("There is no odd digits.\n");
 }
 return 0;
}
