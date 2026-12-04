/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int m;

    // Read marks from user//
    printf("Enter student marks: ");
    scanf("%d", &m);

    // Assign grade from highest to lowest range//
    if (m > 80) 
    {
        printf("Grade: A\n");
    } 
    else if (m >= 61) 
    {
        printf("Grade: B\n");
    } 
    else if (m >= 51) 
    {
        printf("Grade: C\n");
    } 
    else if (m >= 41) 
    {
        printf("Grade: D\n");
    } 
    else if (m >= 35) 
    {
        printf("Grade: E\n");
    } 
    else 
    {
        printf("Grade: F\n"); 
    }

    return 0;
}