/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */


#include <stdio.h>

int main() 
{
    int n, isSymmetric = 1;
    int mat[10][10];
   
    printf("Enter the size of the square matrix (n): ");
    scanf("%d", &n);

    // Read matrix elements //
    printf("Enter elements of %dx%d matrix:\n", n, n);
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            scanf("%d", (*(mat + i) + j));
        }
    }

    // Check symmetry //
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            if (*(*(mat + i) + j) != *(*(mat + j) + i)) 
            {
                isSymmetric = 0;
                break;
            }
        }
        if (isSymmetric == 0) 
        {
            break;
        }
    }

    // Display result //
    if (isSymmetric == 1) 
    {
        printf("\nThe matrix is symmetric.\n");
    } else 
    {
        printf("\nThe matrix is not symmetric.\n");
    }

    return 0;
}
