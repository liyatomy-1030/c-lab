#include<stdio.h>
void main()
{
int a,b,c;
printf("Enter Three number:");
scanf("%d%d%d",&a,&b,&c);
if(a>b)
  {
     if(a>c)
      printf("largest is %d",a);
      else
      printf("largest is %d ",c);
  }
else if(b>c)
  {
       printf("largest is %d",b);
   }
else
  printf("largest is %d ",c);
}
