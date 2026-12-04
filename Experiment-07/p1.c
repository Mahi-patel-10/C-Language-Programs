/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Function declaration //
void printline();

int main() 
{
   printf("Printing '=' 81 times: \n"); 
   // Call the function //
    printline();
    return 0;
}

// Function definition to print '=' 81 times //
void printline() 
{
    int i;
    for (i = 1; i <= 81; i++) 
    {
        printf("=");
    }
    printf("\n");
}