/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Function declaration//
int sumOfDigits(int n);

int main() 
{
    int n, sum;

    // Input number from user //
    printf("Enter a number: ");
    scanf("%d", &n);

    // Call recursive function //
    sum = sumOfDigits(n);

    printf("Sum of digits = %d\n", sum);

    return 0;
}

// To find sum of digits //
int sumOfDigits(int n) 
{
    if (n == 0)
        return 0;
    else
       return (n % 10) + sumOfDigits(n / 10);
}