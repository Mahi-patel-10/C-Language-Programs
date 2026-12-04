/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

int main() 
{
    FILE *fp;
    int n, num, sum = 0;
    float avg;

    // Write integers to file //
    fp = fopen("numbers.txt", "w");

    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);

    // Read integers from file and calculate sum //
    fp = fopen("numbers.txt", "r");

    printf("\nNumbers readed from file:\n");
    while (fscanf(fp, "%d", &num) != EOF) 
    {
        printf("%d ", num);
        sum = sum + num;
    }
    fclose(fp);

    // Calculate and display average //
    avg = (float)sum / n;
    printf("\n\nAverage = %.2f\n", avg);

    return 0;
}