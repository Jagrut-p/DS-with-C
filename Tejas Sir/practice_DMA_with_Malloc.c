#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
int main()
{
    int *a,*b;
    a = malloc(sizeof(int));
    b = malloc(sizeof(int));
    printf("Enter value a: ");
    scanf("%d",a);
    printf("Enter the b: ");
    scanf("%d",b);
    printf("%d\n",*a);
    printf("%d\n",*b);
    printf("Sum: %d\n", *a + *b);
}
