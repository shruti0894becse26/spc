#include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';
    printf("Grade = %c\n", grade);
    switch (grade)
    {
        case 'A':
            printf("Excellent performance!\n");
            break;
        case 'B':
            printf("Very good performance!\n");
            break;
        case 'C':
            printf("Good performance!\n");
            break;
        case 'D':
            printf("Satisfactory performance.\n");
            break;
        case 'F':
            printf("Needs improvement.\n");
            break;
        default:
            printf("Invalid grade.\n");}
    return 0;}
