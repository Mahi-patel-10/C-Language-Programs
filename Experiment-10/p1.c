/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

union book 
{
    int isbn;
    char title[100];
    float price;
};

int main() 
{
    union book b;

    // Read and display Book Details //
    printf("Enter Book ISBN no. : ");
    scanf("%d", &b.isbn);
    printf("ISBN: %d\n\n", b.isbn);

    printf("Enter Title of the Book: ");
    scanf(" %[^\n]", b.title);
    printf("Title: %s\n\n", b.title);

    printf("Enter Price of the Book: ");
    scanf("%f", &b.price);
    printf("Price: %.2f\n", b.price);

    return 0;
}