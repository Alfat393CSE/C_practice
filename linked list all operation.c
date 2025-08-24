#include<stdio.h>
#include<conio.h>
int info[20];
int link[20];
int locp,loc;
int start,avail;
int srchhl(int);
void findbhl(int);
void dellochl(int);
void main()
{
    int ptr,item;
    info[0]=22;
    info[2]=5;
    info[3]=19;
    info[5]=87;
    info[7]=29;
    info[8]=79;
    info[9]=33;
    info[13]=50;
    info[14]=8;
    info[16]=55;
    info[18]=99;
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
    link[14]=11;
    link[15]=1;
    link[17]=19;
    link[18]=7;
    link[19]=4;
    start=11;
    avail=15;
    ptr=link[start];
    printf("List : \n\n");
    while(ptr!=start)
    {
        printf("%d\t",info[ptr]);
        ptr=link[ptr];
    }
    printf("\n\nTraversing the List and appyling process to each node..\n\n");
    ptr=link[start];
    while(ptr!=start)
    {
        printf("%d\t",info[ptr]*10);
        ptr=link[ptr];
    }
    printf("\n\nEnter the Item to be searched : ");
    scanf("%d",&item);
    loc=srchhl(item);
    if(loc==-1)
        printf("\n\nItem not present in the List");
    else
        printf("\n\n Item %d present at Index location %d in the List ",item,loc);
    printf("\n\nEnter the Item to be deleted : ");
    scanf("%d",&item);
    dellochl(item);
    ptr=link[start];
    printf("Modified List : \n\n");
    while(ptr!=start)
    {
        printf("%d\t",info[ptr]);
        ptr=link[ptr];
    }
    getch();
}
int srchhl(int i)
{
    int p,l;
    p=link[start];
    while(p!=start&&info[p]!=i)
        p=link[p];
    if(info[p]==i)
        l=p;
    else
        l=-1;
    return l;
}
void findbhl(int i)
{
    int save,p;
    save=start;
    p=link[p];
    while(info[p]!=i&&p!=start)
    {
        save=p;
        p=link[p];
    }
    if(info[p]==i)
    {
        loc=p;
        locp=save;
    }
    else
    {
        loc=-1;
        locp=save;
    }
}
void dellochl(int i)
{
    findbhl(i);
    if(loc==-1)
    {
        printf("\n\n Item not present in the List \n \n");
        getch();
    }
    link[locp]=link[loc];
    link[loc]=avail;
    avail=loc;
}
