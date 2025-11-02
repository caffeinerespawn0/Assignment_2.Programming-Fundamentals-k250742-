#include<stdio.h>
#include<string.h>

char currentCustomer[50] = "None";
int currentCNIC = 0;
int lastProductCode;
int lastQuantity;
int total_bill;
int discounted_bill;

int information(char names[1000][50], int cnic[1000], int *customer) {
    int i = *customer;
    printf("Enter your name: ");
    scanf(" %[^\n]", names[i]);
    printf("\nEnter your CNIC number: ");
    scanf("%d", &cnic[i]);  
    (*customer)++;
    printf("The details of the customer have been added successfully\n");
    return *customer;
}

void displayinventory(int productCodes[], int quantities[], int prices[], int productCount) {
    printf("\n      Current Inventory    \n");
    printf("%-10s %-20s %-20s\n", "Code", "Quantity in Stock", "Price per Product");
    for (int i = 0; i < productCount; i++) {
        printf("%03d\t\t%-20d %-20d\n", productCodes[i], quantities[i], prices[i]);
    }
}

void purchaseproduct(int productCodes[], int quantities[], int prices[], int productCount, 
                     char names[1000][50], int cnic[1000], int customerCount) {
    int code = 0, sold = 0, found = 0;
    char voucher;

    printf("Enter the product code that you want to buy\n");
    scanf("%d", &code);
    printf("Enter the quantity of product that is to be bought\n");
    scanf("%d", &sold);

    for (int i = 0; i < productCount; i++) {
        if (productCodes[i] == code) {
            found = 1;
            if (quantities[i] >= sold) {
                total_bill = sold * prices[i];
                quantities[i] = quantities[i] - sold;
                lastProductCode = code;
                lastQuantity = sold;
                strcpy(currentCustomer, names[customerCount - 1]);
                currentCNIC = cnic[customerCount - 1];

                printf("The updated inventory is:\n");
                printf("%-10s %-20s %-20s\n", "Code", "Quantity in Stock", "Price per Product");
                for (int j = 0; j < productCount; j++) {
                    printf("%03d\t\t%-20d %-20d\n", productCodes[j], quantities[j], prices[j]);
                }

                printf("Your total bill is: %d\n", total_bill);
                printf("We are offering a promocode of Eid2025, do you have a voucher (Y/N)?\n");
                scanf(" %c", &voucher);

                if (voucher == 'Y' || voucher == 'y') {
                    discounted_bill = total_bill * 0.75;
                    printf("Your new bill after discount is: %d\n", discounted_bill);
                } else {
                    discounted_bill = total_bill;
                    printf("Your bill remains %d\n", discounted_bill);
                }
            } 
            else { 
                printf("Not enough stock available\n");
            }
            break; 
        }
    }

    if (found == 0) {
        printf("Product not found\n");
    }
} // 

void showInvoice() {
    printf("\n         INVOICE         \n");
    printf("Customer Name : %s\n", currentCustomer);
    printf("CNIC Number   : %d\n", currentCNIC);
    printf("Product Code  : %03d\n", lastProductCode);
    printf("Quantity Bought: %d\n", lastQuantity);
    printf("Original Bill : %d\n", total_bill);
    printf("Final Bill    : %d\n", discounted_bill);

    if (discounted_bill < total_bill)
        printf("25 percent discount applied\n");
    else
        printf("No discount applied\n");
}

int main() {
    int cnic[1000];
    char names[1000][50];
    int customer = 0;
    int choice = 0;
    int productCodes[] = {1, 2, 3, 4};
    int quantities[] = {50, 10, 20, 8};
    int prices[] = {100, 200, 300, 150};
    int productCount = 4;

    while (1) {
        printf("\nEnter the option number that you want to choose (1-5)\n");
        printf("1. Add customer information\n");
        printf("2. Display Inventory\n");
        printf("3. Add item to the cart and get the bill displayed\n");
        printf("4. Show Invoice\n");
        printf("5. Exit Program\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                information(names, cnic, &customer);
                break;
            case 2:
                displayinventory(productCodes, quantities, prices, productCount);
                break;
            case 3:
                if (customer == 0) {
                    printf("Please add customer information first.\n");
                } else {
                    purchaseproduct(productCodes, quantities, prices, productCount, names, cnic, customer);
                }
                break;
            case 4:
                showInvoice();
                break;
            case 5:
                printf("Exiting program\n");
                return 0;
            default:
                printf("Enter a valid choice:\n");
                break;
        }
    }
    return 0;
}
