/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int rows,i,j,space;

    // Read number of rows from user//
    printf("Enter number of rows to print the pattern: ");
    scanf("%d",&rows);

    // Printing the pattern //
    for (i = 1; i <= rows; i++) {
        // Print leading spaces//
        for ( space = 1; space <= rows - i; space++)
        { 
            printf(" ");
        }
        // Print current row number //
        for (j = 1; j <= i; j++) 
        {
            printf("%d", i);
        }
        printf("\n");
    }
    return 0;

}