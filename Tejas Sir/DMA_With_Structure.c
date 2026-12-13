#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
struct student
{
    char name[90];
    int rollno, marks;
};
int main()
{
    struct student *s;
    s = (struct student*) malloc(sizeof(struct student));
    printf("Enter the name of Student: ");
    scanf("%s",s->name);
    printf("Enter the Roll No: ");
    scanf("%d",&s-> rollno);
    printf("Enter the marks: ");
    scanf("%d",&s->marks);
    
    printf("%s\n",s->name);
    printf("%d\n",s->rollno);
    printf("%d\n",s->marks);
}