#include <stdio.h>
#include <stdlib.h>
struct Product
{
    int productId;
    char productName[50];
    float price;
    int qty;
};
struct Product *p;
void add()
{
    p = (struct Product *)calloc(3, sizeof(struct Product));
    for (int i = 0; i < 3; i++)
    {
        printf("\nEnter product ID : ");
        scanf("%d", &p[i].productId);
        printf("\nEnter product name : ");
        scanf("%s", p[i].productName);
        printf("\nEnter price : ");
        scanf("%f", &p[i].price);
        printf("\nEnter qty : ");
        scanf("%d", &p[i].qty);
    }
}
void display()
{
    printf("\n=======Product Details=======");
    printf("\nID\tName\tPrice\t\tQty");
    for (int i = 0; i < 3; i++)
    {
        printf("\n%d\t%s\t%.2f\t\t%d", p[i].productId, p[i].productName, p[i].price, p[i].qty);
    }
}
void search()
{
    int key;
    printf("\nEnter the element id you want to search : ");
    scanf("%d", &key);
    for (int i = 0; i < 3; i++)
    {
        if (key == p[i].productId)
        {
            printf("\nID\tName\tPrice\t\tQty");
            printf("\n%d\t%s\t%.2f\t\t%d", p[i].productId, p[i].productName, p[i].price, p[i].qty);
        }
    }
}
int main()
{
    int choice;
    while (1)
    {
        printf("\n1)Add the product");
        printf("\n2)Display the products");
        printf("\n3)Search the product");
        printf("\n4)Exit");
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            add();
            break;
        case 2:
            display();
            break;
        case 3:
            search();
            break;
        default:
            break;
        }
    }

    return 0;
}
