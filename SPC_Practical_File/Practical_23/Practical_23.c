#include <stdio.h>
int main()
{
    int a[20], n, i, j, count, found = 0;
    int visited[20] = {0};

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        if (visited[i])
            continue;
        count = 1;
        for (j = i + 1; j < n; j++)
            if (a[i] == a[j])
            {
                count++;
                visited[j] = 1;
            }
        if (count > 1)
        {
            printf("%d (%d times)  ", a[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
