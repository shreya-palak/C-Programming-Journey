#include <stdio.h>
int main()
{
 int n,i,flag;
 flag=0;
 printf("Enter the number:");
 scanf("%d",&n);
 for(i=1;i<=n;i++)
 {
  if(i*i==n)
  {
   flag=1;
  }
 }
 if(flag=1)
 {
  printf("The number is a perfect square.\n ");
 }
 else
 {
  printf("The number is NOT a perfect square.\n");
 }
 return 0;
}
