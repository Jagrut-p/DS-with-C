#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
int main()
{
    int i;
    int *arr;
    arr = calloc(5,sizeof(int));
    for(i=0;i<5;i++)
    {
        printf("Enter No: ");
        scanf("%d",arr + i);
    }
    for(i=0;i<5;i++)
    {
        printf(" %d ",*(arr + i));
    }
}