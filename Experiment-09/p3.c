/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>
#include <string.h>

// Structure for product information //
struct Product 
{
    char name[50];
    int id;
    float price;
    int quantity;
};

// Function to sort products alphabetically by name //
void sortProductsByName(struct Product products[], int n) 
{
    int i, j;
    struct Product temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) 
        {
            if (strcmp(products[j].name, products[j + 1].name) > 0) 
            {
                temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }
}

int main() 
{
    int n, i;
    struct Product products[50];


    printf("Enter the number of products: ");
    scanf("%d", &n);

    // Input product details //
    printf("\n--- Enter Product Details ---\n");
    for (i = 0; i < n; i++) 
    {
        printf("\nProduct %d:\n", i + 1);
        
        printf("Enter Product Name: ");
        scanf(" %[^\n]", products[i].name);

        printf("Enter Product ID: ");
        scanf("%d", &products[i].id);
        
        printf("Enter Product Price: ");
        scanf("%f", &products[i].price);
        
        printf("Enter Product Quantity: ");
        scanf("%d", &products[i].quantity);
    }

    // Sort products alphabetically by name//
    sortProductsByName(products, n);

    // Display sorted product list//
    printf("\n=============================================================\n");
    printf("%-20s %-10s %-12s %-10s\n", "Name", "ID", "Price", "Quantity");
    printf("=============================================================\n");
    for (i = 0; i < n; i++) 
    {
        printf("%-20s %-10d %-12.2f %-10d\n",
               products[i].name,
               products[i].id,
               products[i].price,
               products[i].quantity);
    }
    printf("=============================================================\n");

    return 0;
}