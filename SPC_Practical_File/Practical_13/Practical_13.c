#include <stdio.h>
int main()
{
    int n, temp, count = 0, rev = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    while (temp != 0)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        count++;
        temp = temp / 10;
    }
    printf("Number of digits in %d = %d\n", n, count);
    printf("Reverse of %d = %d\n", n, rev);
    return 0;
}
