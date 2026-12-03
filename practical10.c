#include <stdio.h>

int main()
{
    int marks = 82;
    char grade;

    // Calculate grade using if-else ladder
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

    printf("Marks = %d\n", marks);
    printf("Grade = %c\n", grade);

    // Display remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Remarks: Excellent\n");
            break;

        case 'B':
            printf("Remarks: Very Good\n");
            break;

        case 'C':
            printf("Remarks: Good\n");
            break;

        case 'D':
            printf("Remarks: Pass\n");
            break;

        default:
            printf("Remarks: Needs Improvement\n");
    }

    return 0;
}
