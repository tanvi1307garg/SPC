#include <stdio.h>
int main()
{
    int a = 20, b = 6;

    printf("char          : %zu byte\n",  sizeof(char));
    printf("short int     : %zu bytes\n", sizeof(short));
    printf("int           : %zu bytes\n", sizeof(int));
    printf("unsigned int  : %zu bytes\n", sizeof(unsigned));
    printf("long int      : %zu bytes\n", sizeof(long));
    printf("long long     : %zu bytes\n", sizeof(long long));
    printf("float         : %zu bytes\n", sizeof(float));
    printf("double        : %zu bytes\n", sizeof(double));
    printf("long double   : %zu bytes\n", sizeof(long double));

    printf("\nArithmetic operations on a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    return 0;
}
