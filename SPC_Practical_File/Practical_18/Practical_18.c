#include <stdio.h>
int main()
{
    int i, a = 0, b = 1, next, N, sum = 0;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;  a = b;  b = next;
    }

    printf("\n(b) Enter N: ");
    scanf("%d", &N);
    for (i = 1; i <= N; i++)
    {
        if (i % 2 != 0)
            continue;
        sum += i;
    }
    printf("    Sum of even numbers till %d = %d\n", N, sum);

    printf("(c) Using break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
            break;
        printf("%d ", i);
    }

    i = 1;
    printf("\n    Using goto: ");
repeat:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto repeat;
    printf("\n");
    return 0;
}
