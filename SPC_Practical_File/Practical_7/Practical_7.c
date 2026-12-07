#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter two integers (a and b): ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d, a - b = %d\n", a + b, a - b);
    printf("a * b = %d, a / b = %d, a %% b = %d\n",
           a * b, a / b, a % b);

    printf("--- Relational ---\n");
    printf("a > b: %d, a < b: %d, a == b: %d\n",
           a > b, a < b, a == b);

    printf("--- Logical ---\n");
    printf("(a>0 && b>0): %d, (a>0 || b<0): %d, !(a>b): %d\n",
           (a > 0 && b > 0), (a > 0 || b < 0), !(a > b));

    printf("--- Assignment ---\n");
    c = a;  c += b;  printf("c += b : %d\n", c);
    c -= 2;          printf("c -= 2 : %d\n", c);
    c *= 2;          printf("c *= 2 : %d\n", c);

    printf("--- Increment / Decrement ---\n");
    c = a++;  printf("c = a++ : c = %d, a = %d\n", c, a);
    c = ++a;  printf("c = ++a : c = %d, a = %d\n", c, a);
    c = b--;  printf("c = b-- : c = %d, b = %d\n", c, b);
    c = --b;  printf("c = --b : c = %d, b = %d\n", c, b);

    printf("--- Bitwise ---\n");
    a = 12; b = 10;
    printf("a & b = %d, a | b = %d, a ^ b = %d\n",
           a & b, a | b, a ^ b);
    printf("~a = %d, a << 1 = %d, a >> 1 = %d\n",
           ~a, a << 1, a >> 1);
    return 0;
}
