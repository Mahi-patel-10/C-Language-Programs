/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Structure for student details //
struct Student 
{
    int id;
    char name[50];
    float sub1;
    float sub2;
    float sub3;
    float total;
};

int main() 
{
    struct Student students[10];
    int i;
    int topIndex = 0;

    // Input details for 10 students//
    printf("--- Enter Details for 10 Students ---\n");
    for (i = 0; i < 10; i++) 
    {
        printf("\nStudent %d:\n", i + 1);
        
        printf("Enter Student ID: ");
        scanf("%d", &students[i].id);
        
        printf("Enter Student Name: ");
        scanf(" %[^\n]", students[i].name); 
        
        printf("Enter marks for Subject 1: ");
        scanf("%f", &students[i].sub1);
        
        printf("Enter marks for Subject 2: ");
        scanf("%f", &students[i].sub2);
        
        printf("Enter marks for Subject 3: ");
        scanf("%f", &students[i].sub3);

        // Calculate total marks //
        students[i].total = students[i].sub1 + students[i].sub2 + students[i].sub3;

        // Student with the highest total marks //
        if (students[i].total > students[topIndex].total) 
        {
            topIndex = i;
        }
    }

    // Display result table //
    printf("\n\n===========================================================================\n");
    printf("%-8s %-20s %-10s %-10s %-10s %-10s\n", 
           "ID", "Name", "Sub 1", "Sub 2", "Sub 3", "Total");
    printf("===========================================================================\n");

    for (i = 0; i < 10; i++) 
    {
        printf("%-8d %-20s %-10.2f %-10.2f %-10.2f %-10.2f\n",students[i].id,students[i].name,students[i].sub1,students[i].sub2,students[i].sub3,students[i].total);
    }
    printf("===========================================================================\n");

    // Display the highest-scoring student //
    printf("\n*** TOP SCORING STUDENT ***\n");
    printf("Student ID   : %d\n", students[topIndex].id);
    printf("Student Name : %s\n", students[topIndex].name);
    printf("Subject 1    : %.2f\n", students[topIndex].sub1);
    printf("Subject 2    : %.2f\n", students[topIndex].sub2);
    printf("Subject 3    : %.2f\n", students[topIndex].sub3);
    printf("Total Marks  : %.2f\n", students[topIndex].total);

    return 0;
}