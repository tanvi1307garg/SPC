#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main()
{
    float r = 5.0;
    // single-line comment: ignored by the compiler
    /* multi-line comment:
       area of circle = PI * r * r */
    printf("Value of PI     = %.5f\n", PI);
    printf("Value of MAX    = %d\n", MAX);
    printf("Radius          = %.1f\n", r);
    printf("Area of circle  = %.2f\n", PI * SQUARE(r));
    printf("Square of 12    = %d\n", SQUARE(12));
    // printf("This line is commented out and not executed\n");
    return 0;
}
