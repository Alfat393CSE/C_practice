#include<stdio.h>
int main()
{
    int array[]={8,7,-9,4,5};
    int i,j,size=5,min;
    for(i=0;i<size;i++)
    {
        min=i;
        for(j=i+1;j<size;j++)
        {
            if(array[min]>array[j])
            {
                int temp = array[min];
                array[min]=array[j];
                array[j]=temp;
            }
        }
    }
    for(i=0;i<size;i++)
    {
        printf("%d ",array[i]);
    }
    return 0;
}
