/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Union to sort details //
union age 
{
    int dob[3];      
    int years;         
    char msg[15];      
};

// Structure for details of person //
struct person 
{
    char name[50];
    int d, m, y;
    int calc_age;
    union age info;
};

int main() 
{
    struct person p[10];
    int current_year = 2026;

    // Input details //
    for (int i = 0; i < 3; i++) 
    {
        printf("\nEnter details for Person-%d \n", i+1);
        printf("Name: ");
        scanf(" %[^\n]", p[i].name);

        printf("Birth Date (DD MM YYYY): ");
        scanf("%d %d %d", &p[i].d, &p[i].m, &p[i].y);
        p[i].calc_age = current_year - p[i].y;
    }

    // Sort the detail as per age //
    printf("\n--- Person Details ---\n");
    for (int i = 0; i < 3; i++) 
    {
        printf("\nName: %s\n", p[i].name);
        if (p[i].calc_age < 18) 
        {
            p[i].info.dob[0] = p[i].d;
            p[i].info.dob[1] = p[i].m;
            p[i].info.dob[2] = p[i].y;
            printf("Details:- DOB: %d-%d-%d\n", p[i].info.dob[0], p[i].info.dob[1], p[i].info.dob[2]);
        } 
        else if (p[i].calc_age > 60) 
        {
            printf("Detail:- Old Person");
            
        } 
        else 
        {   
            p[i].info.years = p[i].calc_age;
            printf("Detail:- Age: %d\n", p[i].info.years);
        }
    }

    return 0;
}