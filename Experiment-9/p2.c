/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Structure for product information //
struct Product 
{
    int id;
    char name[50];
    float price;
    int quantity;
};

// Function to search for a product by ID //
void searchById(struct Product products[], int n, int searchId) 
{
    int i;
    int found = 0;

    for (i = 0; i < n; i++) 
    {
        if (products[i].id == searchId) 
        {
            printf("\n--- Product Found ---\n");
            printf("Product Name  : %s\n", products[i].name);
            printf("Product Price : %.2f\n", products[i].price);
            found = 1;
            break;
        }
    }

    if (found == 0) 
    {
        printf("\nProduct with ID %d not found.\n", searchId);
    }
}

int main() 
{
    int n, i, searchId;
    struct Product products[50];

    printf("Enter the number of products: ");
    scanf("%d", &n);

    // Input product details//
    printf("\n--- Enter Product Details ---\n");
    for (i = 0; i < n; i++) 
    {
        printf("\nProduct %d:\n", i + 1);
        
        printf("Enter Product ID: ");
        scanf("%d", &products[i].id);
        
        printf("Enter Product Name: ");
        scanf(" %[^\n]", products[i].name); 
        printf("Enter Product Price: ");
        scanf("%f", &products[i].price);
        
        printf("Enter Product Quantity: ");
        scanf("%d", &products[i].quantity);
    }

    // Search for a product by ID //
    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);

    searchById(products, n, searchId);

    return 0;
}