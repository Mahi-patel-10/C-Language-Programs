/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
#include <limits.h>
int main() 
{
    int arr[100], n, i;
    int min , max ;
    int min_pos = 0, max_pos = 0, temp;

    min = INT_MAX;
    max = INT_MIN;

    // Input array size and elements //
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    // Find min, max value and their positions//
    for (i = 0; i < n; i++) 
    {
        if (arr[i] < min) 
        {
            min = arr[i];
            min_pos = i;
        }
        if (arr[i] > max) 
        {
            max = arr[i];
            max_pos = i;
        }
    }

    printf("Minimum value = %d\n", min);
    printf("Maximum value = %d\n", max);

    // Print the array before swapping//
    printf("Array before swapping min and max values :\n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }

    // Swap positions of minimum and maximum elements //
    temp = arr[min_pos];
    arr[min_pos] = arr[max_pos];
    arr[max_pos] = temp;

    // Print the swapped array //
    printf("\nArray after swapping min and max values :\n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }

    return 0;
}