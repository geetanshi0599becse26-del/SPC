#include <stdio.h>
#define PI 3.14
#define RADIUS 5

int main()
{
    // Calculate the area of a circle
    float area = PI * RADIUS * RADIUS;

    /* Display the radius and area */
    printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);

    return 0;
}

