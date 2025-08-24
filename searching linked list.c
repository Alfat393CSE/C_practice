#include<stdio.h>
#include<conio.h>

int info[20];
int link[20];
int start;
int search(int);

void main()
{
    int ptr,item,loc;

    info[0]=22;
    info[2]=5;
    info[3]=19;
    info[5]=87;
    info[7]=29;
    info[8]=79;
    info[9]=33;
    info[11]=2;
    info[13]=50;
    info[14]=8;
    info[16]=55;
    info[18]=99;

    link[0]=3;
    link[2]=13;
    link[3]=2;
    link[5]=8;
    link[7]=14;
    link[8]=9;
    link[9]=18;
    link[11]=16;
    link[13]=5;
    link[14]=-1;
    link[16]=0;
    link[18]=7;

    start=11;

    ptr=start;
    printf("List : \n");

    while(ptr!=-1)
    {
        printf("%d\t",info[ptr]);
        ptr=link[ptr];
    }

    printf("\n\n\n Enter the item to be searched : ");
    scanf("%d",&item);

    loc=search(item);

    if(loc==-1)
        printf("\n\nItem is not present in the list");
    else
        printf("\n\nItem %d present at index location %d in the list",item,loc);

    getch();
}

int search(int i)
{
    int p=start;
    int l=-1;
    while(p!=-1)
    {
        if(i==info[p])
        {
            l=p;
            break;
        }
        else
            p=link[p];
    }
    return (l);
}
