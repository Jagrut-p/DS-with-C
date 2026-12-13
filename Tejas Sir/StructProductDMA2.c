#include <stdio.h>
#include <stdlib.h>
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

    printf("\n=======Product Details=======");
    printf("\nID\tName\tPrice\t\tQty");
    for (int i = 0; i < 3; i++)
    {
        printf("\n%d\t%s\t%.2f\t%d", p[i].productId, p[i].productName, p[i].price, p[i].qty);
    }
    
    return 0;
}
