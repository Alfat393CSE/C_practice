#include<stdio.h>
#include<conio.h>

int data[10]={1,2,3,4,5,6,7,8,9,0};
int n=10;
int linear(int);

void main()
{
    int i,item,loc;

    printf("Values contained in data[10] : ");
    for(i=0;i<10;i++)
        printf("%d\t",data[i]);

    printf("\n Enter the item to be searched : ");
    scanf("%d",&item);

    loc=linear(item);

    if(loc==-1)
        printf("\n Item is not present in data[10]");
    else
        printf("\nThe item location of item in data[10] is : %d",loc);
}

int linear(int i)
{
    int l;
    data[n]=i;
    l=0;

    while(data[l]!=i)
        l=l+1;
    if(l==n)
        l=-1;
    return(l);
}
