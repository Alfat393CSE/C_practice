#include<stdio.h>

int main()
{
    int array[5];
    int i,searchitem;
    printf("Search item : ");
    scanf("%d",&searchitem);
    printf("Given input : ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&array[i]);
    }
    for(i=0;i<5;i++)
    {
        if(array[i] == searchitem)
        {
            printf("Found in index : %d \n", i);
            break;
        }

    }
    printf("Not Found. \n");

    return 0;
}
