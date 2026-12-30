#include <stdio.h>
int main()
{
 int n,secondlargest,largest,digit;
 largest=0;
 secondlargest=0;
 printf("Enter the number:");
 scanf("%d",&n);
 while(n>0)
 {
  digit=n%10;
  n=n/10;
  if(digit>largest)
  {
   secondlargest=largest;
   largest=digit;
  }
  else if(digit>secondlargest && digit<largest)
  {
   secondlargest=digit;
  }
 }
 printf("The second largest number is %d.\n",secondlargest);
 return 0;
}
