/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

int main() 
{
    FILE *fp;
    char ch;

    // Write characters to file //
    fp = fopen("data.txt", "w");
    printf("Enter text let:\n");
    while ((ch = getchar()) != '\n') 
    {
        fputc(ch, fp);
    }
    fclose(fp);

    // Read characters from file and display //
    fp = fopen("data.txt", "r");
    printf("\nContent of the file:\n");
    while ((ch = fgetc(fp)) != EOF) 
    {
        printf("%c", ch);
    }
    fclose(fp);

    return 0;
}