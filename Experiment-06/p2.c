/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
#include <ctype.h>

int main() 
{
    char str[100];
    int i, count = 0;

    // Input string from user//
    printf("Enter a string: ");
    scanf("%[^\n]", str);

    // Check case, convert and count characters//
    for (i = 0; str[ i ] != '\0'; i++)
    {
        if (islower(str[i])) 
        {
            str[i] = toupper(str[i]);
        } 
        else if (isupper(str[i])) 
        {
            str[i] = tolower(str[i]);
        }
        count++;
    }

    // Print results//
    printf("Converted string: %s\n", str);
    printf("Number of characters: %d\n", count);

    return 0;
}
