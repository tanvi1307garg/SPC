#include <stdio.h>
#include <string.h>

void reverse(char s[])
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--)
    {
        t = s[i]; s[i] = s[j]; s[j] = t;
    }
}

int main()
{
    char s1[100], s2[100];
    int ch;

    do
    {
        printf("1.len 2.cat 3.cpy 4.cmp 5.rev 6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        if (ch >= 1 && ch <= 5)
        {
            printf("Enter string 1: ");
            scanf("%s", s1);
            if (ch == 2 || ch == 4)
            {
                printf("Enter string 2: ");
                scanf("%s", s2);
            }
        }

        switch (ch)
        {
            case 1: printf("Length = %zu\n", strlen(s1)); break;
            case 2: strcat(s1, s2); printf("Result = %s\n", s1); break;
            case 3: strcpy(s2, s1); printf("Copied = %s\n", s2); break;
            case 4: printf("strcmp = %d\n", strcmp(s1, s2)); break;
            case 5: reverse(s1); printf("Reversed = %s\n", s1); break;
            case 6: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 6);
    return 0;
}
