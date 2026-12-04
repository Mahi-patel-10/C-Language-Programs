/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int arr[100], n, i, j, val, found = 0;

    // Input array size and elements //
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    // Input value to delete //
    printf("Enter element to delete: ");
    scanf("%d", &val);

    // Search for the element and shift remaining elements left //
    for (i = 0; i < n; i++) 
    {
        if (arr[i] == val) 
        {
            found = 1;
            for (j = i; j < n - 1; j++) 
            {
                arr[j] = arr[j + 1];
            }
            n--;
            break; 
        }
    }

    // Print result //
    if (found == 1) 
    {
        printf("Updated array:\n");
        for (i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
    }
   else 
    {
        printf("Element not found.\n");
    }

    return 0;
}