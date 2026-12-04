/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    char mainStr[100], subStr[100];
    int i, j, found, index = -1;

    // Input main string and substring //
    printf("Enter main string: ");
    scanf(" %[^\n]", mainStr);
    printf("Enter pattern to search: ");
    scanf(" %[^\n]", subStr);

    // Searching for substring in main string//
    for (i = 0; mainStr[i] != '\0'; i++) 
    {
        found = 1;
        for (j = 0; subStr[j] != '\0'; j++) 
        {
            if (mainStr[i + j] != subStr[j]) 
            {
                found = 0;
                break;
            }
        }
        if (found == 1) 
        {
            index = i;
            break;
        }
    }

    // Printing position if found //
    if (index != -1) 
    {
        printf("Pattern found at index: %d\n", index);
    } 
    else 
    {
        printf("Pattern not found.\n");
    }

    return 0;
}