#include<stdio.h>
#define  PI 3.14159
double circle(double r)
{
return PI*r*r;
}
double cylinder(double r,double h)
{
return 2 * PI * r * (r+h);
}
void main()
{
double r,h;
printf("ENTER THE RADIUS OF THE CIRCLE:");
scanf("%f",&r);
printf("ENTER THE HEIGHT OF THE CYLINDER:");
scanf("%f",&h);
double cy= double circle(r);
printf("THE AREA OF A CIRCLE IS:%f"circle);
double cylin= double cylinder(r,h);
printf("THE AREA OF A CYLINDER IS:%f"cylinder);
}
