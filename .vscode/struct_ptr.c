#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct  item
{
   char  *itemName;
   int quantity;
   float price;
   float amount;
};

void print(struct item *readitem);
void readitem(struct item *readptr);


void readitem(struct item *readptr){
printf("Enter the item name: \n");
scanf("%s", readptr->itemName);

printf("Enter the quantity: \n");
scanf("%d" , &readptr->quantity);

printf("Enter the price \n");
scanf("%f" , &readptr->price);

}

void print(struct item *readitem)
{
    printf("item : %s\n" , readitem->itemName);
    printf("quantity  : %d\n" , readitem->quantity);
    printf("price : %f\n", readitem->price);
    readitem->amount = readitem->quantity * readitem->price;
    printf("amont : %f" ,readitem->amount);
}

int main(){
struct  item *pitem;
struct item itm;

pitem = &itm;


 pitem->itemName = (char *)malloc(25* sizeof(char));
 readitem(pitem);
 print(pitem);
 
free(pitem->itemName);

}

