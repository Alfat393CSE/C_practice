#include <stdio.h>
int main()
{
    int array[]={6,7,4,9,5};
    int size=5,i;
    for(i=1;i<size;i++)
    {

        int value = array[i];
        while (i>0 && array[i-1]>value)
        {
            array[i]=array[i-1];
            i--;
        }
        array[i]=value;
    }
    for(i=0;i<size;i++)
    {
        printf("%d",array[i]);
    }
    return 0;
}
