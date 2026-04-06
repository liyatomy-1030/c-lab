#include<stdio.h>
int main()
{
int a,b,c;
printf("enter two numbers:");
scanf("%d%d",&a,&b);
a=a+b;
b=a-b;
a=a-b;
printf("a=%d",a);
printf("\n b=%d",b);
return 0;
}
