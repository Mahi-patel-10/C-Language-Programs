/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Function declaration
void calculateTotal(float p, float r, int n);

int main() 
{
    float p, r;
    int n;

    // Input principal, rate, and period from user //
    printf("Enter principal amount (P): ");
    scanf("%f", &p);
    printf("Enter rate of interest (r): ");
    scanf("%f", &r);
    printf("Enter period (n): ");
    scanf("%d", &n);

    // Call function to calculate and display total amount //
    calculateTotal(p, r, n);

    return 0;
}

// Function definition to calculate and display total amount //
void calculateTotal(float p, float r, int n) 
{
    float total_amount = p;
    int i;

    for (i = 1; i <= n; i++) 
    {
        total_amount = total_amount * (1 + r);
    }

    printf("Total amount after %d years = %.2f\n",n, total_amount);
}