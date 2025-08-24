#include <stdio.h>
#define Capacity 3
int stack[Capacity];
int top = -1;

void push(int x)
{
    if(top < Capacity -1)
    {
        top = top + 1;
        stack[top] = x;
        printf("Successfully added item : %d \n",x);
    }
    else{
        printf("Exception! No space. \n");
    }
}

int pop()
{
    if(top >= 0)
    {
        int value = stack [top];
        top = top - 1;
        return value;
    }
    printf("Exception! Empty stack. \n");
    return 0;
}

int peek()
{
    if(top>=0)
    {
        return stack[top];
    }
    printf("Exception! Empty stack. \n");
    return 0;
}

int main()
{
    printf("Implementing my stack  in C. \n");
    printf("Top of stack : %d \n",peek());
    printf("Pop item : %d \n",pop());
    push(13);
    push(14);
    push(15);
    printf("Pop item : %d \n",pop());
    printf("Top of stack : %d \n",peek());
    push(16);
    printf("Top of stack : %d \n",peek());

    return 0;
}
