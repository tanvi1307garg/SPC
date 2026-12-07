#include <stdio.h>
int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks > 100 || marks < 0)
        grade = 'X';
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Marks = %d, Grade = %c\n", marks, grade);
    printf("Remarks: ");
    switch (grade)
    {
        case 'A': printf("Outstanding\n"); break;
        case 'B': printf("Very Good\n");   break;
        case 'C': printf("Good\n");        break;
        case 'D': printf("Satisfactory\n");break;
        case 'F': printf("Fail\n");        break;
        default:  printf("Invalid marks\n");
    }
    return 0;
}
