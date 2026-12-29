#include<stdio.h>
int main()
{
  int a,b,c;
printf("enter three numbers:");
scanf("%if%if%if",&a,&b,&c);
  if(a>=b&& a>=c)
  { 
    printf("the gratest number is a");
   }  
  else if(b>=a&&b>=c)
  {
   printf("the greatest number is b");
  }
  else
  {
  printf("the greatest number is c");
  } 
 return 0;
}
