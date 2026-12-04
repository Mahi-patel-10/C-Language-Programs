/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */


#include <stdio.h>
int main() 
{
    int n, sum = 0;
    float avg;
    int arr[100];

    // Input number of elements//
    printf("Enter total numbers of elements : ");
    scanf("%d", &n);

    // Reading number from Array and Calculating Sum//
    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    // Calculating Average //
    avg = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}