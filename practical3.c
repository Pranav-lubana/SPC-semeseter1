#include <stdio.h>  // Header file
#define PI 3.14     // Defining a constant

int main()
{
    // Student details
    printf("Name: Pranav Lubana\n Roll no. 0434\n");

    // Calculating area of a circle
    float radius = 5;
    float area = PI * radius * radius;

    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f\n", area);

    /* This is a
       multi-line comment.
       Comments are ignored by the compiler. */

    return 0;
}
