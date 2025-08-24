#include<stdio.h>
#include<conio.h>

int data[10]={11,22,17,7,19,44,11,45,32,1};
int n=10;
void bubble(void);

void main()
{
    int i;

    printf("Values contained in data[10] : ");
    for(i=0;i<10;i++)
        printf("%d\t",data[i]);

        bubble();

        printf("\n\n\nValues contained in data[10] after sorting : ");
        for(i=0;i<10;i++)
            printf("%d\t",data[i]);

    getch();
}

void bubble(void)
{
    int k,ptr,temp;

    for(k=0;k<=(n-1-1);k++)
    {
        ptr=0;
        while(ptr<=(n-k-1-1))
        {
            if(data[ptr]>data[ptr+1])
            {
                temp=data[ptr];
                data[ptr]=data[ptr+1];
                data[ptr+1]=temp;
            }
            ptr=ptr+1;
        }
    }
}
