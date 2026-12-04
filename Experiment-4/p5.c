/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int n, isPrime = 1;

    // Input number from user//
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 1) 
    {
        isPrime = 0;
    } 
    else 
    {
        // Checking for factors from 2 to n/2 //
        for (int i = 2; i <= n / 2; i++) 
        {
            if (n % i == 0) 
            {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime == 1)
    {
        printf("%d is a prime number.\n", n);
    }
    else 
    { 
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}
