#include<stdio.h>
int main()
{
    int array[5];
    int i,j,size=5;
    int swap,counter = 0;
    for(i=0;i<size;i++)
    {
        scanf("%d",&array[i]);
    }
    for(i=0;i<size-1;i++)
    {
        swap = 0;
        for(j=0;j<size-1;j++)
        {
            counter++;
            if(array[j] > array[j+1])
            {
            int temp = array[j];
            array[j] = array[j+1];
            array[j+1] = temp;
            swap=1;
            }
        }
        if(swap==0)
    {
        break;
    }
    }
    for(i=0;i<size;i++)
    {
        printf("%d ",array[i]);
    }
    printf("\n Loop number : %d\n",counter);
    return 0;
}
