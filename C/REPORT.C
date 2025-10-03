#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

typedef struct {
    char name[50];
    float price;
    int quantity;
} Product;

void addProduct();
void displayProducts();
void updateProductPrice();
void deleteProduct();
void generateBill();
void saveExit();

FILE *file;

int main() {
    int choice;
    do {
        printf("\nSuper Market Management System\n");
        printf("1. Add Product\n");
        printf("2. Display Products\n");
        printf("3. Update Product Price\n");
        printf("4. Delete Product\n");
        printf("5. Generate Bill\n");
        printf("6. Save and Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addProduct(); break;
            case 2: displayProducts(); break;
            case 3: updateProductPrice(); break;
            case 4: deleteProduct(); break;
            case 5: generateBill(); break;
            case 6: saveExit(); break;
            default: printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);

    return 0;
}

void addProduct() {
    Product Product;
    file = fopen("Products.txt", "a");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }
    printf("Enter Product name: ");
    scanf(" %[^\n]", Product.name);
    printf("Enter Product price: ");
    scanf("%f", &Product.price);
    printf("Enter Product quantity: ");
    scanf("%d", &Product.quantity);
    fwrite(&Product, sizeof(Product), 1, file);
    fclose(file);
    printf("Product added successfully!\n");
}

void displayProducts() {
    Product Product;
    file = fopen("Products.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }
    printf("\nProducts List:\n");
    while (fread(&Product, sizeof(Product), 1, file)) {
        printf("Name: %s, Price: %.2f, Quantity: %d\n", Product.name, Product.price, Product.quantity);
    }
    fclose(file);
}

void updateProductPrice() {
    Product Product;
    char name[50];
    int found = 0;
    file = fopen("Products.txt", "r+");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }
    printf("Enter Product name to update: ");
    scanf(" %[^\n]", name);
    while (fread(&Product, sizeof(Product), 1, file)) {
        if (strcmp(Product.name, name) == 0) {
            printf("Current price: %.2f\n", Product.price);
            printf("Enter new price: ");
            scanf("%f", &Product.price);
            fseek(file, -sizeof(Product), SEEK_CUR);
            fwrite(&Product, sizeof(Product), 1, file);
            found = 1;
            printf("Product price updated successfully!\n");
            break;
        }
    }
    if (!found) {
        printf("Product not found!\n");
    }
    fclose(file);
}

void deleteProduct() {
    Product Product;
    char name[50];
    FILE *tempFile;
    int found = 0;
    file = fopen("Products.txt", "r");
    tempFile = fopen("temp.txt", "w");
    if (file == NULL || tempFile == NULL) {
        printf("Error opening file!\n");
        return;
    }
    printf("Enter Product name to delete: ");
    scanf(" %[^\n]", name);
    while (fread(&Product, sizeof(Product), 1, file)) {
        if (strcmp(Product.name, name) != 0) {
            fwrite(&Product, sizeof(Product), 1, tempFile);
        } else {
            found = 1;
        }
    }
    fclose(file);
    fclose(tempFile);
    remove("Products.txt");
    rename("temp.txt", "Products.txt");
    if (found) {
        printf("Product deleted successfully!\n");
    } else {
        printf("Product not found!\n");
    }
}

void generateBill() {
    Product Product;
    char name[50];
    int quantity;
    float totalCost = 0.0;
    int found;

    // Open the Products file for reading
    file = fopen("Products.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Product details for the bill (type 'exit' as Product name to finish):\n");

    while (1) {
        found = 0; // Reset found for each Product entry

        // Prompt for Product name
        printf("Enter Product name to purchase: ");
        scanf(" %[^\n]", name);

        // Check if the user wants to exit
        if (strcmp(name, "exit") == 0) {
            break; // Exit the loop if the user types 'exit'
        }

        // Prompt for quantity
        printf("Enter quantity to purchase: ");
        scanf("%d", &quantity);

        // Search for the Product in the file
        while (fread(&Product, sizeof(Product), 1, file)) {
            if (strcmp(Product.name, name) == 0) {
                if (quantity <= Product.quantity) {
                    float cost = Product.price * quantity; // Calculate cost for this entry
                    totalCost += cost; // Accumulate total cost
                    Product.quantity -= quantity; // Update the Product quantity
                    found = 1;
                    printf("Added %d of %s to the bill. Cost: %.2f\n", quantity, Product.name, cost);
                } else {
                    printf("Insufficient Product quantity available for %s! Available: %d\n", Product.name, Product.quantity);
                }
                break; // Break the inner loop once Product is found
            }
        }

        if (!found) {
            printf("Product %s not found!\n", name);
        }

        // Reset file pointer to the beginning for the next iteration
        rewind(file);
    }

    fclose(file); // Close the file after reading

    // Update the Product file with the new quantities
    FILE *tempFile = fopen("temp.txt", "w");
    if (tempFile == NULL) {
        printf("Error opening temporary file!\n");
        return;
    }

    // Reopen the Products file for reading and updating
    file = fopen("Products.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        fclose(tempFile);
        return;
    }

    // Write updated Product quantities to the temporary file
    while (fread(&Product, sizeof(Product), 1, file)) {
        fwrite(&Product, sizeof(Product), 1, tempFile); // Write updated Product
    }

    fclose(file);
    fclose(tempFile);
    
    // Replace the original Products file with the updated one
    remove("Products.txt");
    rename("temp.txt", "Products.txt");

    // Print the total cost of all items purchased
    printf("\n--- Total Bill ---\n");
    printf("Total Cost: %.2f\n", totalCost);
}
void saveExit() {
    printf("All changes saved. Exiting the program.\n");
    exit(0);
}