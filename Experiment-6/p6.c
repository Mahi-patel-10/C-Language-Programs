/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
#include <string.h>

int main() 
{
    char str[50][50], temp[50];
    int n, i, j;

    // Input number of strings //
    printf("Enter number of strings: ");
    scanf("%d", &n);

    // Input strings //
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) 
    {
        scanf("%s", str[i]);
    }

    // Sorting strings in alphabetical order //
    for (i = 0; i < n - 1; i++) 
    {
        for (j = i + 1; j < n; j++) 
        {
            if (strcmp(str[i], str[j]) > 0) 
            {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    // Print sorted strings //
    printf("Sorted strings:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%s\n", str[i]);
    }

    return 0;
}