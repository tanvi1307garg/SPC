#include <stdio.h>
int main()
{
    int n, temp, digits = 0, rem, sum = 0, j, p;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp /= 10)
        digits++;

    for (temp = n; temp > 0; temp /= 10)
    {
        rem = temp % 10;
        p = 1;
        for (j = 1; j <= digits; j++)
            p = p * rem;
        sum = sum + p;
    }

    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);
    return 0;
}
