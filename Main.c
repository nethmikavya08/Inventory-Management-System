
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PRODUCTS 100
#define FILE_NAME "products.txt"
#define LOW_STOCK_LIMIT 5

// Product Structure
typedef struct
{
    int id;
    char name[50];
    char category[30];
    int quantity;
    float price;

} Product;

// Global Variables
Product products[MAX_PRODUCTS];
int productCount = 0;

// Function Prototypes
void loadProducts();
void saveProducts();
void addProduct();
void viewProducts();
void searchProduct();
void updateProduct();
void deleteProduct();
void manageStock();
void lowStockAlert();
void inventoryReport();
int findProduct(int id);
void displayMenu();

// Load products from file
void loadProducts()
{
    FILE *file = fopen(FILE_NAME, "r");

    if (file == NULL)
    {
        return;
    }

    productCount = 0;

    while (productCount < MAX_PRODUCTS &&
           fscanf(file, "%d|%49[^|]|%29[^|]|%d|%f\n",
                  &products[productCount].id,
                  products[productCount].name,
                  products[productCount].category,
                  &products[productCount].quantity,
                  &products[productCount].price) == 5)
    {
        productCount++;
    }

    fclose(file);
}

// Save products to file
void saveProducts()
{
    FILE *file = fopen(FILE_NAME, "w");

    if (file == NULL)
    {
        printf("\nError saving product data!\n");
        return;
    }

    for (int i = 0; i < productCount; i++)
    {
        fprintf(file, "%d|%s|%s|%d|%.2f\n",
                products[i].id,
                products[i].name,
                products[i].category,
                products[i].quantity,
                products[i].price);
    }

    fclose(file);
}

// Find product by ID
int findProduct(int id)
{
    for (int i = 0; i < productCount; i++)
    {
        if (products[i].id == id)
        {
            return i;
        }
    }

    return -1;
}

// Add new product
void addProduct()
{
    if (productCount >= MAX_PRODUCTS)
    {
        printf("\nInventory is full!\n");
        return;
    }

    Product newProduct;

    printf("\n========== ADD NEW PRODUCT ==========\n");

    printf("Enter Product ID: ");
    if (scanf("%d", &newProduct.id) != 1)
    {
        printf("Invalid ID!\n");
        return;
    }

    if (findProduct(newProduct.id) != -1)
    {
        printf("Product ID already exists!\n");
        return;
    }

    printf("Enter Product Name: ");
    scanf(" %49[^\n]", newProduct.name);

    printf("Enter Category: ");
    scanf(" %29[^\n]", newProduct.category);

    printf("Enter Quantity: ");
    if (scanf("%d", &newProduct.quantity) != 1 ||
        newProduct.quantity < 0)
    {
        printf("Invalid quantity!\n");
        return;
    }

    printf("Enter Price: ");
    if (scanf("%f", &newProduct.price) != 1 ||
        newProduct.price < 0)
    {
        printf("Invalid price!\n");
        return;
    }

    products[productCount] = newProduct;
    productCount++;

    saveProducts();

    printf("\nProduct added successfully!\n");
}

// View all products
void viewProducts()
{
    printf("\n================ PRODUCT LIST ================\n");

    if (productCount == 0)
    {
        printf("No products available!\n");
        return;
    }

    printf("%-10s %-20s %-15s %-10s %-10s\n",
           "ID", "Name", "Category", "Quantity", "Price");

    printf("---------------------------------------------------------------\n");

    for (int i = 0; i < productCount; i++)
    {
        printf("%-10d %-20s %-15s %-10d Rs.%-8.2f\n",
               products[i].id,
               products[i].name,
               products[i].category,
               products[i].quantity,
               products[i].price);
    }
}

// Search product
void searchProduct()
{
    int id;

    printf("\nEnter Product ID to Search: ");

    if (scanf("%d", &id) != 1)
    {
        printf("Invalid ID!\n");
        return;
    }

    int index = findProduct(id);

    if (index == -1)
    {
        printf("\nProduct not found!\n");
        return;
    }

    printf("\nProduct Found!\n");
    printf("Product ID : %d\n", products[index].id);
    printf("Name       : %s\n", products[index].name);
    printf("Category   : %s\n", products[index].category);
    printf("Quantity   : %d\n", products[index].quantity);
    printf("Price      : Rs. %.2f\n", products[index].price);
}

// Update product
void updateProduct()
{
    int id;

    printf("\nEnter Product ID to Update: ");

    if (scanf("%d", &id) != 1)
    {
        printf("Invalid ID!\n");
        return;
    }

    int index = findProduct(id);

    if (index == -1)
    {
        printf("\nProduct not found!\n");
        return;
    }

    printf("\nEnter New Product Name: ");
    scanf(" %49[^\n]", products[index].name);

    printf("Enter New Category: ");
    scanf(" %29[^\n]", products[index].category);

    printf("Enter New Quantity: ");

    if (scanf("%d", &products[index].quantity) != 1 ||
        products[index].quantity < 0)
    {
        printf("Invalid quantity!\n");
        return;
    }

    printf("Enter New Price: ");

    if (scanf("%f", &products[index].price) != 1 ||
        products[index].price < 0)
    {
        printf("Invalid price!\n");
        return;
    }

    saveProducts();

    printf("\nProduct updated successfully!\n");
}

// Delete product
void deleteProduct()
{
    int id;

    printf("\nEnter Product ID to Delete: ");

    if (scanf("%d", &id) != 1)
    {
        printf("Invalid ID!\n");
        return;
    }

    int index = findProduct(id);

    if (index == -1)
    {
        printf("\nProduct not found!\n");
        return;
    }

    for (int i = index; i < productCount - 1; i++)
    {
        products[i] = products[i + 1];
    }

    productCount--;

    saveProducts();

    printf("\nProduct deleted successfully!\n");
}

// Manage stock
void manageStock()
{
    int id, choice, quantity;

    printf("\n========== STOCK MANAGEMENT ==========\n");

    printf("Enter Product ID: ");

    if (scanf("%d", &id) != 1)
    {
        printf("Invalid ID!\n");
        return;
    }

    int index = findProduct(id);

    if (index == -1)
    {
        printf("Product not found!\n");
        return;
    }

    printf("\nCurrent Stock: %d\n", products[index].quantity);

    printf("\n1. Add Stock\n");
    printf("2. Remove Stock\n");

    printf("Enter Choice: ");

    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid choice!\n");
        return;
    }

    printf("Enter Quantity: ");

    if (scanf("%d", &quantity) != 1 || quantity <= 0)
    {
        printf("Invalid quantity!\n");
        return;
    }

    if (choice == 1)
    {
        products[index].quantity += quantity;
        printf("\nStock added successfully!\n");
    }
    else if (choice == 2)
    {
        if (quantity > products[index].quantity)
        {
            printf("\nNot enough stock available!\n");
            return;
        }

        products[index].quantity -= quantity;
        printf("\nStock removed successfully!\n");
    }
    else
    {
        printf("\nInvalid choice!\n");
        return;
    }

    saveProducts();
}

// Low stock alert
void lowStockAlert()
{
    int found = 0;

    printf("\n========== LOW STOCK ALERT ==========\n");

    for (int i = 0; i < productCount; i++)
    {
        if (products[i].quantity <= LOW_STOCK_LIMIT)
        {
            printf("Product: %-20s Stock: %d\n",
                   products[i].name,
                   products[i].quantity);

            found = 1;
        }
    }

    if (!found)
    {
        printf("All products have sufficient stock!\n");
    }
}

// Inventory report
void inventoryReport()
{
    float totalValue = 0;
    int totalQuantity = 0;

    printf("\n========== INVENTORY REPORT ==========\n");

    for (int i = 0; i < productCount; i++)
    {
        totalQuantity += products[i].quantity;

        totalValue += products[i].quantity *
                      products[i].price;
    }

    printf("Total Products       : %d\n", productCount);
    printf("Total Stock Quantity : %d\n", totalQuantity);
    printf("Total Inventory Value: Rs. %.2f\n", totalValue);
}

// Display menu
void displayMenu()
{
    printf("\n");
    printf("============================================\n");
    printf("       INVENTORY MANAGEMENT SYSTEM          \n");
    printf("============================================\n");

    printf("  1. Add New Product\n");
    printf("  2. View All Products\n");
    printf("  3. Search Product\n");
    printf("  4. Update Product\n");
    printf("  5. Delete Product\n");
    printf("  6. Stock Management\n");
    printf("  7. Low Stock Alert\n");
    printf("  8. Inventory Report\n");
    printf("  9. Exit\n");

    printf("============================================\n");
    printf("Enter Your Choice: ");
}

// Main Function
int main()
{
    int choice;

    loadProducts();

    do
    {
        displayMenu();

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input! Please enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            continue;
        }

        switch (choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                viewProducts();
                break;

            case 3:
                searchProduct();
                break;

            case 4:
                updateProduct();
                break;

            case 5:
                deleteProduct();
                break;

            case 6:
                manageStock();
                break;

            case 7:
                lowStockAlert();
                break;

            case 8:
                inventoryReport();
                break;

            case 9:
                saveProducts();
                printf("\nThank you for using Inventory Management System!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 9);

    return 0;
}
