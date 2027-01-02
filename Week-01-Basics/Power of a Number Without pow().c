#include <stdio.h>
int main()
{
 int a,b,i,power;
 printf("Enter the number:");
 scanf("%d",&a);
 printf("Enter the power to be raised:");
 scanf("%d",&b);
 power=1;
 for(i=1;i<=b;i++)
 {
  power*=a;
 }
 printf("%d\n",power);
 return 0;
}
