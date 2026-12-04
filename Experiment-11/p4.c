/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Function for returning a pointer to the maximum element //
int* findMax(int *arr, int n) 
{
    int *maxPtr = arr; // Point to the first element of array //

    for (int i = 1; i < n; i++) 
    {
        if (*(arr + i) > *maxPtr) 
        {
            maxPtr = (arr + i); 
        }
    }

    return maxPtr; // Return address of the maximum element //
}

int main() 
{
    int n, i, arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", (arr + i));
    }

    // Pointer is returned by the function //
    int *maxElement = findMax(arr, n);

    printf("\nMaximum number: %d\n", *maxElement);

    return 0;
}