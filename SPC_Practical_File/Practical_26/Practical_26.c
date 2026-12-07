#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter roll, name, marks of student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\n%-10s %-15s %-8s\n", "Roll No", "Name", "Marks");
    printf("---------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-10d %-15s %-8.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    return 0;
}
