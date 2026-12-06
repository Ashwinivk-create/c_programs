#include<stdio.h>
#include <string.h>

#define MAX_TRANSACTIONS 100

struct Transaction
{
    int transactionId;
    char gameName[50];
    float price;
    int quantity;
    float total;
    int status;
};

struct Transaction transactions[MAX_TRANSACTIONS];

int transactionCount = 0;
int nextTransactionId = 1001;

void sellTicket();
void menu();

void menu(){
    int choice = 0;

    printf("=================================\n");
    printf("   TERMINAL TRANSACTION SYSTEM  \n ");
    printf("=================================\n");
   
     do{
            printf("1. Sell Ticket\n");
            printf("2. Request Cancellation\n");
            printf("3. Check Transaction\n");
            printf("4. View Transaction History\n");
            printf("5. Transaction Summary\n");
            printf("6. Save Transaction log\n");
            printf("7. Exit\n");  

            printf("\n");

             printf("Enter Your Choice: \n");
            if (scanf("%d", &choice) != 1)
   {
         printf("Invalid input. Please enter a number.\n\n");

           int ch;

            while ((ch = getchar()) != '\n' && ch != EOF)
           {
           }
            choice =0;
           continue;
    }
       

        switch (choice)
        {
        case 1:
            sellTicket();
             printf("\n");
            break;
        case 2:
        printf("\n");
             break;
        case 3:
             printf("\n");
              break;
        case 4:
               printf("\n");
              break;
        case 5:
         
          printf("\n");
              
              break;
        case 6:
       
         printf("\n");
                
              break;
        case 7 :
         printf("Exiting Terminal Transaction System...\n");
          printf("\n");
               break;              
        default:
            printf("Invalid choice. Please enter 1 to 7.\n");
             printf("\n");
            break;
        }

     }while (choice != 7); 
}


void sellTicket(){

     if (transactionCount >= MAX_TRANSACTIONS)
    {
        printf("Cannot process sale. Transaction storage is full.\n");
        return;
    }

    struct Transaction sale ;

    int gameChoice = 0;
    int confirm = 0;


     do{
        printf("Available games are : \n");

        printf("1. Lucky 7   -   50\n");
        printf("2. Super Lotto   -   100\n");
        printf("3. Mega Draw    -    200\n\n");

        printf("SelectGame : ");

        if (scanf("%d", &gameChoice) != 1)
   {
         printf("Invalid input. Please enter a number.\n");

           int ch;

            while ((ch = getchar()) != '\n' && ch != EOF)
           {
           }
            gameChoice =0;
           continue;
    }

    switch (gameChoice)
    {
    case 1:
        strcpy(sale.gameName, "Lucky 7");
       sale.price = 50;
        break;
    case 2:
        strcpy(sale.gameName, "super Lotto");
        sale.price = 100;
        break;
    case 3:
       strcpy(sale.gameName, "Mega Draw");
       sale.price = 200;
       break;

    default:
     printf("Invalid game selection\n");
     printf("Please select a valid game\n\n");
    break;
    }
} while(gameChoice < 1 || gameChoice > 3 );


do{
printf("Enter the quantity (1-30) : \n");
 if (scanf("%d", &sale.quantity) != 1)
    {
        printf("Invalid input. Enter a number.\n");

        int ch;

        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }

        sale.quantity = 0;
        continue;
    }
printf("\n");

if(sale.quantity < 1 || sale.quantity > 30){
  printf("Invalid enter between 1-30\n\n");
}
}while (sale.quantity < 1 || sale.quantity > 30);

    sale.total = sale.price * sale.quantity;

    printf("-----Confirm Sale----\n\n");

    printf("Game Name : %s\n", sale.gameName);
    printf("Price: %.2f\n", sale.price);
    printf("Quantity: %d\n" , sale.quantity);
    printf("Total: %.2f\n\n", sale.total);
   
   
    do{

    printf("Confirm sale?\n");
    printf("1.Yes\n");
    printf("2. No\n\n");
   

    printf("Enter Choice:\n");
     if (scanf("%d", &confirm) != 1)
    {
        printf("Invalid input. Enter a number.\n");

        int ch;

        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }
        confirm = 0;
        continue;
    }

    switch (confirm)
    {
    case 1:
       if (transactionCount >= MAX_TRANSACTIONS)
    {
        printf("Transaction storage is full.\n");
        break;
    }

    sale.transactionId = nextTransactionId;
    sale.status = 1;  // APPROVED

    transactions[transactionCount] = sale;

    transactionCount++;
    nextTransactionId++;

    printf("Sale confirmed.\n");
    printf("Transaction ID: %d\n", sale.transactionId);

        break;

    case 2:
    printf("Sale cancelled before submission\n");
        break;
    default:
    printf("Invalid Choice\n\n");
        break;
    }
    
}while (confirm != 1 && confirm != 2);
}


int main(){
  menu();
  return 0;
}