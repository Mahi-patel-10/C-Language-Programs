/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Structure for student details //
struct student 
{
    char name[50];
    int id;
    float per;
};

int main() 
{
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct student s[n];
    struct student *p = s;     // Pointer for student array //
    struct student *top = s;   // Pointer for highest percentage student //

    // Input student details //
    for (int i = 0; i < n; i++) 
    {
        printf("\nStudent %d \nName: ", i + 1);
        scanf(" %[^\n]", (p + i)->name);

        printf("ID: ");
        scanf("%d", &(p + i)->id);

        printf("Percentage: ");
        scanf("%f", &(p + i)->per);
    }

    // Find highest percentage //
    for (int i = 1; i < n; i++) 
    {
        if ((p + i)->per > top->per) 
        {
            top = (p + i);
        }
    }

    // Display topper details //
    printf("\n--- Topper Details ---\n");
    printf("Name: %s\n", top->name);
    printf("ID: %d\n", top->id);
    printf("Percentage: %.2f\n", top->per);

    return 0;
}