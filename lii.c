#include <stdio.h>
#define PI 3.14159
double area_of_circle(double radius) {
    return PI * radius * radius;
}
double surface_area_of_cylinder(double radius, double height) {
    return 2 * PI * radius * (radius + height);
}

int main() {
double radius, height;
printf("Enter the radius of the circle: ");
scanf("%lf", &radius);
double circle_area = area_of_circle(radius);
printf("The area of the circle is: %.2f\n", circle_area);
printf("Enter the height of the cylinder: ");
scanf("%lf", &height);
double cylinder_area = surface_area_of_cylinder(radius, height);
printf("The surface area of the cylinder is: %.2f\n", cylinder_area);
return 0;
}
