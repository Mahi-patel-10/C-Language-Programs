/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Function to swap values //
void swap(int *a, int *b) 
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() 
{
    int x, y;

    printf("Enter first number: ");
    scanf("%d", &x);

    printf("Enter second number: ");
    scanf("%d", &y);

    printf("\nBefore Swap: x = %d, y = %d\n", x, y);

    // Pass addresses of x and y to function //
    swap(&x, &y);

    printf("After Swap:  x = %d, y = %d\n", x, y);

    return 0;
}