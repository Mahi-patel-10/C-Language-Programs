/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
#include <string.h>

int main() 
{
    char str[100];
    int i, len, same = 1;

    // Input string from user //
    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);

    // Compare characters from both ends //
    for (i = 0; i < len / 2; i++) 
    {
        if (str[i] != str[len - i - 1]) 
        {
            same = 0;
            break;
        }
    }

    // Print result //
    if (same == 1) 
    {
        printf("Given string is a palindrome.\n");
    } 
    else 
    {
        printf("Given string is not a palindrome.\n");
    }

    return 0;
}