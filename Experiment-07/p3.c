/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Function declaration//
float calculateTotal(float p, float r, int n);

int main() 
{
    float p, r, total;
    int n;

    // Input principal, rate, and period from user //
    printf("Enter principal amount (P): ");
    scanf("%f", &p);
    printf("Enter rate of interest (r): ");
    scanf("%f", &r);
    printf("Enter period (n): ");
    scanf("%d", &n);

    // Call function to return total amount //
    total = calculateTotal(p, r, n);

    printf("Total amount = %.2f\n", total);

    return 0;
}

// Function definition returning total_amount //
float calculateTotal(float p, float r, int n) 
{
    float total_amount = p;
    int i;

    for (i = 1; i <= n; i++) 
    {
        total_amount = total_amount * (1 + r);
    }

    return total_amount;
}