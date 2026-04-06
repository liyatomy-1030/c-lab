#include<stdio.h>
int main()
{
int a,b,c;
printf("enter two numbers:");
scanf("%d%d",&a,&b);
c=a;
a=b;
b=c;
printf("a=%d",a);
printf("b=%d",b);
return 0;
}
