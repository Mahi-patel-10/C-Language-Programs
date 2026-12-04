/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int total, y, m, d, rem;

    printf("Enter total days: ");
    scanf("%d", &total);

    y = total / 365;    // Calculating years//
    rem = total % 365;  // Remaining days after years//
    m = rem / 30;       // Calculating months//
    d = rem % 30;       // Final remaining days//

    printf("%d Days = %d Year(s), %d Month(s), %d Day(s)\n", total, y, m, d);

    return 0;
}