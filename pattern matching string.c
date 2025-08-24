#include <stdio.h>
#include <conio.h>

void main ()
{
    char p[20]={"bab"};
    char t[20]={"aabbbabb"};
    int r,s,k,l,max,index;

    r=strlen(p);
    s=strlen(t);
    k=0;
    max=s-r;

    while(k<=max)
    {
        for(l=0;l<r;l++)
        if(p[l]!=t[k+l])
            break;
        if(l==r)
            {
            index=k;
            break;
            }
        else
        k=k+1;
    }
    if(k>max)
        index=-1;
    printf("P = %s",p);
    printf("\n\nT = %s",t);

    if (index!=-1)
        printf("\n\n Index of P in T is %d",index);
    else
        printf("\n\n P does not exist in T");

    getch();
}
