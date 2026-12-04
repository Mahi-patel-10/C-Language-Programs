/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    char str1[100], str2[100];
    int i = 0, same=0;

    // Input two strings//
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    // Compare characters one by one //
    while (str1[i] != '\0' || str2[i] != '\0') 
    {
        if (str1[i] != str2[i]) 
        {
            same=1;
            break;
        }
        i++;
    }

    // Print result//
    if (same==0)
    {
        printf("Given strings are same");
    } 
    else 
    {
        printf("Given strings are not same");
    }

    return 0;
}

