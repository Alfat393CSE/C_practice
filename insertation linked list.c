#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<stdbool.h>

int info[20];
int link[20];

int start,avail;
int insloc(int,int);
int finda(int);

void main()
{
    int ptr,item,loc;


    info[0]=8;
    info[2]=22;
    info[3]=19;
    info[5]=33;
    info[7]=87;
    info[8]=50;
    info[9]=55;
    info[11]=2;
    info[13]=29;
    info[14]=99;
    info[16]=5;
    info[18]=79;

    link[0]=3;
    link[1]=17;
    link[2]=13;
    link[3]=2;
    link[4]=12;
    link[5]=8;
    link[6]=-1;
    link[7]=14;
    link[8]=9;
    link[9]=18;
    link[10]=6;
    link[11]=16;
    link[12]=10;
    link[13]=5;
    link[14]=-1;
    link[15]=1;
    link[17]=19;
    link[18]=7;
    link[19]=4;

    start=11;
    avail=15;

    ptr=start;
    printf("List : \n");

    while(ptr!=-1)
    {
        printf("%d\t",info[ptr]);
        ptr=link[ptr];
    }

    printf("\n\n\n Enter the item to be inserted : ");
    scanf("%d",&item);

    loc=finda(item);
    insloc(item,loc);

    ptr=start;
    printf("Modified list : \n ");

    while(ptr!=-1)
    {
        printf("%d\t",info[ptr]);
        ptr=link[ptr];
    }
    getch();
}

int insloc(int i,int l)
{
    int n;
    if(avail=='NULL')
    {
        printf("\nOverflow");
        exit;
    }
    n=avail;
    avail=link[avail];
    info[n]=i;
    if(l==-1)
    {
        link[n]=start;
        start=n;
    }
    else
    {
        link[n]=link[l];
        link[l]=n;
    }
    return 0;
}

int finda(int i)
{
    int l,save,p;
    if(start==-1)
    {
        l=-1;
        return l;
    }
    if(i<info[start])
    {
        l=-1;
        return l;
    }
    save=start;
    p=link[start];
    while(p!=-1)
    {
        if(i<info[p])
        {
            l=save;
            return l;
        }
    }
    save=p;
    p=link[p];
    l=save;
    return save;
}
