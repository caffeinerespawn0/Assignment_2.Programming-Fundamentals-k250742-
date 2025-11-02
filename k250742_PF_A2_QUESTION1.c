#include <stdio.h>
#include <string.h>
int newBook(int isbns[100], char titles[100][50], float prices[100], int quantities[100], int bookCount){
    int isbn;
    char name[50];
    float price;
    int quantity;
    printf("Enter ISBN number of the book: ");
    scanf("%d", &isbn);
    for (int i = 0; i < bookCount; i++) {
        if (isbns[i] == isbn) {
            printf("Error: Book with this ISBN already exists\n");
            return bookCount;
        }
    }

    printf("Enter name of the book: ");
    scanf(" %[^\n]", name); 
    
    printf("Enter price of the book: ");
    scanf("%f", &price);

    printf("Enter quantity of the book: ");
    scanf("%d", &quantity);
    strcpy(titles[bookCount],name);
    isbns[bookCount]=isbn;
    prices[bookCount]=price;
    quantities[bookCount]=quantity;
    bookCount++; 
    printf("Book is now added\n");
    return bookCount;
}
void processSale(int isbns[100], char titles[100][50], float prices[100], int quantities[100], int bookCount) {
    int isbn, sold;
    int found = 0;

    printf("Enter ISBN number of the book: ");
    scanf("%d", &isbn);

    printf("Enter number of copies sold: ");
    scanf("%d", &sold);

    for (int i = 0; i < bookCount; i++) {
        if (isbns[i] == isbn) {
            found=1; 
            if(quantities[i]==0){
                printf("The book is out of the stock\n");
            }
            else if(quantities[i]<sold){
                printf("Sorry only %d copies of %s book are left. Can't process the order", quantities[i],titles[i]);
            }
            else{
                quantities[i]=quantities[i]-sold; 
                printf("The sale has been processed");  
            }
            break;
        }
    }

    if (found==0) {
        printf("Book not found.\n");
    }
}
void LowStock(int isbns[100],char titles[100][50],float prices[100],int quantities[100],int bookCount){
    int low=0;
    for(int i=0;i<bookCount;i++){
        if(quantities[i]<5){
            low=1;
            printf("The book with the following details is going to be out of stock soon\n");
            printf("Title:%s\nISBN:%d\nPrice:%.2f\nRemaining Quantity:%d\n",titles[i],isbns[i],prices[i],quantities[i]);
        }
    }
    if(low==0){
      printf("The stock is well updated\n");
    }
}
int main() {
    int choice;
    int isbns[100];
    char titles[100][50];
    float prices[100];
    int quantities[100];
    int bookCount = 0; 
    while (1) {
        printf("Enter the option number that you want to choose(1-4)\n");
        printf("1. Add a New Book\n");
        printf("2. Process a Sale\n");
        printf("3. Generate Low-Stock Report\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                bookCount=newBook(isbns, titles, prices, quantities,bookCount);
                break;
            case 2:
                processSale(isbns, titles, prices,quantities,bookCount);
                break;
            case 3:
                LowStock(isbns, titles, prices, quantities,bookCount);
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
                break;
        }
    }
    return 0;
}
