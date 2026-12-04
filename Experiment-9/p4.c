/* Name:- Mahi H. Patel
   Roll No. :- 73
   Branch:- IT */

#include <stdio.h>

// Structure for product details //
struct item 
{
    char name[50];
    float price;
    int quantity;
};

// Function to update price and quantity of the product //
struct item update(struct item product, float newprice, int newquantity) 
{
    product.price = newprice;
    product.quantity = newquantity;
    return product;
}

int main() 
{
    struct item product;
    float newprice;
    int newquantity;

    // Input details of product //
    printf("Enter item name: ");
    scanf(" %[^\n]s", product.name);

    printf("Enter item price: ");
    scanf("%f", &product.price);

    printf("Enter item quantity: ");
    scanf("%d", &product.quantity);

    // Input values to update the detail //
    printf("\nEnter new price to update: ");
    scanf("%f", &newprice);

    printf("Enter new quantity to update: ");
    scanf("%d", &newquantity);

    // Update the details //
    product = update(product, newprice, newquantity);

    // Print the updated values //
    printf("\n--- Updated Item Details ---\n");
    printf("Name: %s\n", product.name);
    printf("Price: %.2f\n", product.price);
    printf("Quantity: %d\n", product.quantity);

    return 0;
}