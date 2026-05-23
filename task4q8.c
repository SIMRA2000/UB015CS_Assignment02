#include <stdio.h>

#define PI 3.14159

// Function to calculate area
float circleArea(float r) {
    return PI * r * r;
}

// Function to calculate circumference
float circleCircumference(float r) {
    return 2 * PI * r;
}

int main() {
    float radius, area, circumference;

    // Input radius
    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    // Function calls
    area = circleArea(radius);
    circumference = circleCircumference(radius);

    // Display results
    printf("Area = %.2f\n", area);
    printf("Circumference = %.2f\n", circumference);

    return 0;
}