#include <stdio.h>
int main()
{
    int marks[5], i, j, total = 0, high, low;
    int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int B[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int C[3][3];

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    high = low = marks[0];
    for (i = 0; i < 5; i++)
    {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low = marks[i];
    }
    printf("Total = %d, Average = %.2f\n", total, total / 5.0);
    printf("Highest = %d, Lowest = %d\n", high, low);

    printf("\nMatrix addition (A + B):\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
