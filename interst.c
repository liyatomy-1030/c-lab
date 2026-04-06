#include<stdio.h>
int main()
{
float p,n,r,s;
printf("enter the principal amt,rate,n:");
scanf("%f%f%f",&p,&n,&r);
s=(p*n*r)/100;
printf("simple intrest=%f",s);
return 0;
}
