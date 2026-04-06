#include<stdio.h>
int main()
{
printf("enter two numbers:");
int a,b,max;
scanf("%d%d",&a,&b);
max = (a > b) ? a : b; 
printf("larger=%d",max);
return 0 ;
}
