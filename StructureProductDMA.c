#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
struct product
{
    int pID;
    char pname[30];
    int price;
    int quantity;
};
struct product *p;
struct product *s;
struct product *temp;
int count = 0;
void Insert();
void List();
void Search();
void Sort();
int main()
{
    int i, j, choice;
    while (true)
    {
        printf("Insert");
        printf("List");
        printf("Search");
        printf("Sort");
        printf("EXIT");
        printf("Enter the choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            Insert();
            break;
        case 2:
            List();
            break;
        case 3:
            Search();
            break;
        case 4:
            Sort();
            break;
        case 5:
            update();
            break;
        case 6:
            delete();
            break;
        }
    }

    /*printf("Enter the Product ID: ");
    scanf("%d", &p->pID);
    printf("Enter the Product Name: ");
    scanf("%s", &p->pname);
    printf("Enter the Product Price: ");
    scanf("%d", &p->price);
    printf("Enter the Product Quantity");
    scanf("%d", &p->quantity);
    */
}
void Sort()
{
    int i, j;
    printf("--SORT--");
    for (i = 0; i < 5; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (s[i].price > s[j].price)
            {
                /*
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
                */
            }
        }
    }
}
void Insert()
{
    struct product *p = (struct product *)malloc(sizeof(struct product));
    struct product *s = (struct product *)calloc(5, sizeof(struct product));
    struct product *temp = (struct product *)malloc(sizeof(struct product));
    int i;
    printf("Enter the Product ID: ");
    scanf("%d", &s[count].pID);
    printf("Enter the Product Name: ");
    scanf("%s", &s[count].pname);
    printf("Enter the Price: ");
    scanf("%d", &s[count].price);
    printf("Enter the Produce Quantity: ");
    scanf("%d", &s[count].quantity);
}
void List()
{
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("%d", s[i].pID);
        printf("%s", s[i].pname);
        printf("%d", s[i].price);
        printf("%d", s[i].quantity);
    }
}
