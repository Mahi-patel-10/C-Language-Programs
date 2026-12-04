/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
#include <string.h>

int main() 
{
    char str[200], temp;
    int i, len;

    // Input string from user //
    printf("Enter a string: ");
    scanf("%[^\n]", str);

    len = strlen(str);

    // Swap characters from both ends //
    for (i = 0; i < len / 2; i++) 
    {
        temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }

    // Print reversed string //
    printf("Reversed string: %s\n", str);

    return 0;
}