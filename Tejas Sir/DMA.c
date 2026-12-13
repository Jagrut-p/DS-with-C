#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
int main()
{
    int *a;
    int *b;
    a = malloc(4);
    b = malloc(4);
    printf("Enter the value of a: \n");
    scanf("%d", a);
    printf("Enter the value of b: \n");
    scanf("%d", b);
    printf("%d", *a + *b);
}