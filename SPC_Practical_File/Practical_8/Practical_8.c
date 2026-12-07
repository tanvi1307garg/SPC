#include <stdio.h>
int main()
{
    int a, b, c, max;
    int i = 7, j = 2;
    float f = 5.75f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    printf("%d / %d          = %d\n", i, j, i / j);
    printf("(float)%d / %d   = %.2f\n", i, j, (float)i / j);
    printf("(int)%.2f      = %d\n", f, (int)f);
    printf("(int)'%c'       = %d\n", ch, (int)ch);
    printf("(char)%d       = %c\n", 66, (char)66);
    printf("(float)'%c'     = %.1f\n", ch, (float)ch);
    return 0;
}
