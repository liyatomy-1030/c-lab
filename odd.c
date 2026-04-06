#include<stdio.h>
int main()
{
printf("enter two numbers:");
int a,max;
scanf("%d",&a);
printf("the number is %s", (a% 2 == 0) ? "EVEN" : "ODD");
return 0 ;
}
