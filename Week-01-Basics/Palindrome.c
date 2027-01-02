#include <stdio.h>
int main()
{
 int n,reverse,digit,original;
 reverse=0;
 printf("Enter the number:");
 scanf("%d",&n);
 original=n;
 while (n>0)
 {
  digit=n%10;
  n=n/10;
  reverse=(reverse*10)+digit;
 }
 if (original==reverse)
 {
  printf("The number is palindrome.\n");
 }
 else
 {
  printf("The number is not a palindrome:\n");
 }
 return 0;
}
