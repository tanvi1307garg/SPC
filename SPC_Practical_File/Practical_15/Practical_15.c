#include <stdio.h>
#include <ctype.h>
int main()
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (tolower(ch))
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a Vowel\n", ch);
            break;
        default:
            printf("%c is a Consonant\n", ch);
    }

    printf("Enter a number: ");
    scanf("%d", &num);
    switch ((num > 0) - (num < 0))
    {
        case  1: printf("%d is Positive\n", num); break;
        case -1: printf("%d is Negative\n", num); break;
        case  0: printf("The number is Zero\n");
    }
    return 0;
}
