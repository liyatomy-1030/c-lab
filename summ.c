#include <stdio.h>
void main() 
{
int a,b,s;
printf("Enter first number:");
scanf("%d",&a);
printf("Enter second element:");
scanf("%d",&b);
int *i,*j;
i=&a;
j=&b;
s=*i+*j;
printf("sum of two numbers=%d",s);
}

