#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
} *head = NULL, *last = NULL;
void addAtLast(int data);
void display();
void insertAtBeg(int val);
void search();
int main()
{
    // int val;
    // printf("Enter a number: ");
    // scanf("%d", &val);
    addAtLast(10);
    addAtLast(20);
    addAtLast(30);
    addAtLast(40);
    addAtLast(50);
    addAtLast(60);
    display();
    insertAtBeg(100);
    display();
    search();
}
void addAtLast(int data)
{
    int val = data;
    if (head == NULL)
    {
        head = (struct node *)malloc(sizeof(struct node));
        head->data = val;
        head->next = NULL;
        last = head;
    }
    else
    {
        struct node *temp = (struct node *)malloc(sizeof(struct node));
        temp->data = val;
        temp->next = NULL;
        last->next = temp;
        last = temp;
    }
}
void display()
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp = head;
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
void insertAtBeg(int val)
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (head == NULL)
    {
        addAtLast(val);
    }
    else
    {
        temp->data = val;
        temp->next = head;
        head = temp;
    }
}
void search()
{
    int flag = 0;
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    int num;
    printf("Enter the value to be search: ");
    scanf("%d", &num);
    temp = head;
    while (temp != NULL)
    {
        if (num == temp->data)
        {
            flag = 1;
        }
        
        temp = temp->next;
    }
    if(flag == 1)
    {
        printf("Value present");
    }
    else
    {
        printf("Value not present");
    }
}