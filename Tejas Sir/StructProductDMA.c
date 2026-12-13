#include<stdio.h>
#include<stdlib.h>
struct Product
{
    int productId;
    char productName[50];
    float price;
    int qty;
};
int main()
{
    struct Product *p;
    p = (struct Product*)malloc(sizeof(struct Product));
    printf("\nEnter product ID : ");
    scanf("%d",&p->productId);
    printf("\nEnter product name : ");
    scanf("%s",p->productName);
    printf("\nEnter price : ");
    scanf("%f",&p->price);
    printf("\nEnter qty : ");
    scanf("%d",&p->qty);
    printf("\n====Product Details====");
    printf("\nID\tName\tPrice\tQty");
    printf("\n%d\t%s\t%.2f\t%d",p->productId, p->productName, p->price, p->qty);
    return 0;
}
