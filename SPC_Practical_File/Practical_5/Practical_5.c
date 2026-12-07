#include <stdio.h>
#define COLLEGE "Chitkara University"

int globalVar = 50;

int main()
{
    int student_age = 18;
    float marksAvg = 87.67f;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("College      : %s\n", COLLEGE);
    printf("Age          : %d\n", student_age);
    printf("Average      : %.2f\n", marksAvg);
    printf("Grade        : %c\n", grade);
    printf("Max Marks    : %d\n", MAX_MARKS);
    printf("Global Var   : %d\n", globalVar);
    {
        int student_age = 25;
        printf("Inner scope age : %d\n", student_age);
    }
    printf("Outer scope age : %d\n", student_age);
    return 0;
}
