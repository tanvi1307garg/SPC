#include <stdio.h>

struct Employee
{
    int id;
    char name[20];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;
    float avg;

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d (id name s1 s2 s3): ", i + 1);
        scanf("%d %s", &e[i].id, e[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &e[i].salary[j]);
    }

    printf("\n%-5s %-9s %-8s %-8s %-8s %-9s\n",
           "ID", "Name", "Month1", "Month2", "Month3", "Average");
    for (i = 0; i < 5; i++)
    {
        avg = (e[i].salary[0] + e[i].salary[1] +
               e[i].salary[2]) / 3;
        printf("%-5d %-9s %-8.0f %-8.0f %-8.0f %-9.2f\n", e[i].id,
               e[i].name, e[i].salary[0], e[i].salary[1],
               e[i].salary[2], avg);
    }
    return 0;
}
