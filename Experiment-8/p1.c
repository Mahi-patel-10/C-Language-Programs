/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Function declaration//
float exponent(int x, int y);

int main() 
{
    int x, y;
    float result;

    // Input base and exponent//
    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter exponent: ");
    scanf("%d", &y);

    // Call recursive function//
    result = exponent(x, y);

    printf("%d^%d = %.2f\n", x, y, result);

    return 0;
}

// Recursive function to calculate x^y
float exponent(int x, int y) 
{
    if (y == 0)
        return 1;
    else
      return x * exponent(x, y - 1);
}