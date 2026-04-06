#include <stdio.h>

#define PI 3.14159  // Define the macro for π

// Function to calculate the area of a circle
float areaOfCircle(float radius) {
    return PI * radius * radius;
}

// Function to calculate the surface area of a cylinder
float surfaceAreaOfCylinder(float radius, float height) {
    return 2 * PI * radius * (radius + height);
}

int main() {
    float radius, height;

    // Input radius for the circle and cylinder
    printf("Enter the radius of the circle and cylinder: ");
    scanf("%f", &radius);

    // Input height for the cylinder
    printf("Enter the height of the cylinder: ");
    scanf("%f", &height);

    // Calculate and display the area of the circle
    printf("Area of the circle: %.2f\n", areaOfCircle(radius));

    // Calculate and display the surface area of the cylinder
    printf("Surface area of the cylinder: %.2f\n", surfaceAreaOfCylinder(radius, height));

    return 0;
}
