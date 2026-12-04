/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    float fah, cel;

    // Take Fahrenheit input from user//
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fah);

    // Convert Fahrenheit to Celsius//
    cel = (fah - 32) / 1.8;

    // Print the result//
    printf("%.2f Fahrenheit = %.2f Celsius\n", fah, cel);

    return 0;
}