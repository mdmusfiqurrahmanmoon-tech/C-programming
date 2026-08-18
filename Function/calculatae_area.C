#include <stdio.h>
#include <math.h>

// Function Prototypes
float squareArea(float side);
float circleArea(float radius);
float rectangleArea(float a, float b);

int main() {
    float side = 5.0;
    float radius = 3.0;
    float a = 10.0;
    float b = 5.0;

    // Prottekta function-ke ekhon call kora hocche
    printf("Square Area is: %.2f\n", squareArea(side));
    printf("Circle Area is: %.2f\n", circleArea(radius));
    printf("Rectangle Area is: %.2f\n", rectangleArea(a, b));

    return 0;
}

// Function Definitions
float squareArea(float side) {
    return side * side;
}

float circleArea(float radius) {
   
    return 3.14 * radius * radius;
}

float rectangleArea(float a, float b) {
    return a * b;
}