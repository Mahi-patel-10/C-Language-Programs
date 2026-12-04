/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int n, fact = 1;

    // Input number from user//
    printf("Enter a number: ");
    scanf("%d", &n);

    // Calculate factorial//
    for (int i = 1; i <= n; i++) 
    {
        fact = fact * i;
    }

    printf("Factorial = %d", fact);
    return 0;
}