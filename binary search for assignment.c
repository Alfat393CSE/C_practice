#include <stdio.h>
#include <conio.h>

int DATA[10]= {1,2,3,4,5,6,7,8,9,0};
int n=10;
int lb=0;
int ub=9;
int binary(int);

void main()
{
    int i,item,loc;
    printf("Values contained in Data[10] : ");
    for(i=0;i<10;i++)
        printf("%d\t",DATA[i]);

    printf("\n\nEnter the item to be searched : ");
    scanf("%d",&item);

    loc=binary(item);

    if(loc==-1)
        printf("\n Item is not present in data[10]");
    else
        printf("\n The location of item in data[10] is : %d",loc);
    getch();
}

int binary(int i)
{
    int l,beg,end,mid;
    beg=lb;
    end=ub;
    mid=(beg+end)/2;

    while(beg<=end&&DATA[mid]!=i)
    {
        if(i<DATA[mid])
            end=mid-1;
        else
            beg=mid+1;
        mid=(beg+end)/2;
    }
    if(DATA[mid]==i)
        l=mid;
    else
        l=-1;
    return(l);
}
