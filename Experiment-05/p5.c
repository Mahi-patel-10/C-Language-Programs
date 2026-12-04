/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int arr[100], n, i, pos, val;

    // Input array size and elements //
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    // Input index and new element //
    printf("Enter index (0 to %d) to insert: ", n);
    scanf("%d", &pos);
    printf("Enter value to insert: ");
    scanf("%d", &val);

    // Shifted elements to the right //
    for (i = n; i > pos; i--) 
    {
        arr[i] = arr[i - 1];
    }

    // Inserting element and increasing size //
    arr[pos] = val;
    n++;

    // Print new array//
    printf("New array:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }

    return 0;
}