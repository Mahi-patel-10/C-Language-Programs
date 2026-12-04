/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
int main() 
{
    int sec, h, m, s;

    printf("Enter total seconds: ");
    scanf("%d", &sec);

    h = sec / 3600;          // Calculating hours//
    m = (sec % 3600) / 60;   // Calculating remaining minutes//
    s = sec % 60;            // Calculating remaining seconds//

    printf("%02d:%02d:%02d\n", h, m, s);

    return 0;
}