#include<stdio.h>

int main()
{
    int array[]={2,4,6,8,10}, searchitem = 10;
    int left = 0, right = 4, middle;
    while(left <= right)
    {
        middle = (left+right)/2;
            if(array[middle] == searchitem)
    {
        printf("search item index : %d \n",middle);
        return;
    }
    else if(array[middle] < searchitem)
    {
        left = middle + 1;
    }
    else
    {
        right = middle - 1;
    }
    }
    printf("Not Found. \n");

    return 0;
}
