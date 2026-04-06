#include<stdio.h>
void main()
{
float a,b,d,e,j,k,n;
char c;
printf("ENTER TWO NUMBERS:");
scanf("%f%f",&a,&b);
printf("ENTER AN OPERATOR LIKE +,-,*,/,%%:");
scanf(" %c",&c);
d=a+b;
e=a-b;
j=a*b;

switch(c)
{
case '+':
  printf("result is=%f",d);
  break;
case '-':
  printf("result is=%f",e);
  break;
case '*':
  printf("result is=%f",j);
  break;
case '/':
       if (b!= 0)
                 printf("%f %c %f = %f\n", a, c, b, a / b);

      else
                printf("Error! Division by zero.\n");
  break;
case '%':
          if (b!= 0)
                printf("%f %c %f = %f\n", a, c, b, a % b);

            else
                printf("Error! Division by zero.\n");
  
break;
default:
printf("INVALID INPUT");
}
}

