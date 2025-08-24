#include<stdio.h>
void main()
{
    int a[3][3],b[3][3],mul[3][3],i,j;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    printf("a[3][3] : \n\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" a[%d][%d] : %d\t",i,j,a[i][j]);
        }
        printf("\n");
    }

    printf("\n\n\n b[3][3] : \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" b[%d][%d] : %d\t",i,j,b[i][j]);
        }
        printf("\n");
    }

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            mul[i][j]=a[i][j]*b[i][j];
        }
    }

    printf("\n\n\n mul[3][3] : \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" mul[%d][%d] : %d\t",i,j,mul[i][j]);
        }
        printf("\n");
    }
}
