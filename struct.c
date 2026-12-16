#include<stdio.h>
#include<conio.h>
struct Student
{
    char Name[50];
    int Roll_No;
    float Marks;
};
int main()
{
    struct Student s[3];

    for (int i=0; i <3 ; i++)
    {
        printf("\nEnter The Name of Student %d: ", i + 1);
        scanf(" %49[^\n]", s[i].Name);

        printf("Enter The Roll No: ");
        scanf("%d", &s[i].Roll_No);

        printf("Enter The Marks: ");
        scanf("%f", &s[i].Marks);

    }

    printf("---------Student Records-------");

    for (int i=0; i<3 ; i++)
    {
        printf("\nStudent: %d || Name: %s || Roll No: %d || Marks: %.2f\n",
           i + 1, s[i].Name, s[i].Roll_No, s[i].Marks);
    }
    return 0;
}
