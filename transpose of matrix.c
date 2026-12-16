#include<stdio.h>
#include<conio.h>

int main()
{
    int a1[3][3] , a2[3][3];

    for (int i =0; i<3 ; i++)
    {
        for(int j=0; j<3; j++)
        {

            printf("Enter The %d row %d colum element of matrix : ", i, j);
            scanf("%d" , &a1[i][j]);
        }
    }
    for (int i=0; i<3; i++)
    {
        for (int j=0; j < 3 ;j++)
        {
            a2[i][j] = a1[j][i];

        }

    }
    for (int i=0;i<3;i++)
    {
        for(int j=0; j<3;j++)
        {

            printf("\t%d" , a2[i][j]);
        }
        printf("\n");
    }
    return 0;
}