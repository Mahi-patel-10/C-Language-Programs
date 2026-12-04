/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
#include <string.h>

// Function declaration//
void copyThreeChar(char str1[], char str2[]);

int main() 
{
    char str1[100], str2[100];

    // Input two strings from user//
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    // Pass strings to function//
    copyThreeChar(str1, str2);

    // Print updated first string//
    printf("Resultant first string: %s\n", str1);

    return 0;
}

// Function to copy last 3 characters of str2 to end of str1//
void copyThreeChar(char str1[], char str2[]) 
{
    int len1, len2, i;

    len1 = strlen(str1);
    len2 = strlen(str2) - 3;

    // Copy last 3 characters to the end of str1//
    for (i = len2; str2[i] != '\0'; i++) 
    {
        str1[len1] = str2[i];
        len1++;
    }
    str1[len1] = '\0';
}
