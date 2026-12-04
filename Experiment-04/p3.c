/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int n, a = 0, b = 1, temp;

    // Input number of terms//
    printf("Enter number of terms: ");
    scanf("%d", &n);

    // Print Fibonacci series//
    for (int i = 1; i <= n; i++) 
    {
        printf("%d ", a);
        temp = a + b;
        a = b;
        b = temp;
    }

    return 0;
}