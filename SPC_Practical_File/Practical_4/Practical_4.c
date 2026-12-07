#include <stdio.h>
int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, per;

    printf("Enter name : ");
    scanf(" %[^\n]", name);
    printf("Enter age : ");
    scanf("%d", &age);
    printf("Enter marks in three subjects : ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    per = total / 3;

    printf("\n------ STUDENT DETAILS ------\n");
    printf("Name        : %s\n", name);
    printf("Age         : %d\n", age);
    printf("Marks       : %.1f, %.1f, %.1f\n", m1, m2, m3);
    printf("Total       : %.1f / 300\n", total);
    printf("Percentage  : %.2f %%\n", per);
    return 0;
}
