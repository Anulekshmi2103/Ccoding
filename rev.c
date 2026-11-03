#include<stdio.h>
int main()
{
  int a,sum=0,rem=0;
 printf("enter the number");
 scanf("%d",&a);
 while(a>0)
 {
    rem=a%10;
    sum = sum*10+rem;
    a=a/10;
  }
   printf("reverse is:%d",sum);
   return 0;
}