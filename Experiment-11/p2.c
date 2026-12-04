/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Function to copy string t to the end of string s //
void mystrcat(char *s, char *t) {
    
   // Move pointer s to the end of string s//
    while (*s != '\0') 
    {
        s++;
    }

    // Copy characters from t to s //
    while (*t != '\0') 
    {
        *s = *t;
        s++;
        t++;
    }

    *s = '\0';
}

int main() 
{
    char s[100], t[50];

    printf("Enter first string (s): ");
    scanf(" %[^\n]", s);

    printf("Enter second string (t): ");
    scanf(" %[^\n]", t);

    mystrcat(s, t);

    printf("\nConcatenated String: %s\n", s);

    return 0;
}