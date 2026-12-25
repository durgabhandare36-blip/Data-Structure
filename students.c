#include <stdio.h>

int main()
{
    char name[50];
    int rollno,marks[5],i;
    
    printf("Enter student name:");
    scanf("%s", name);

    printf("Enter roll number:");
    scanf("%d" ,&rollno);

    printf("Enter marks of 5 subjects:\n");
    for(i =0; i < 5; i++)
    {
        scanf("%d",&marks[i]);
    }
    printf("\nStudent Details\n");
    printf("Name: %s\n", name);
    printf("Roll Number: %d\n", rollno);

    printf("Marks:\n");
    for(i = 0; i < 5;i++)
    {
        printf("%d\n", marks[i]);
    }
    return 0;
}