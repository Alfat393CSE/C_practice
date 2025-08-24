#include <stdio.h>
#include<stdbool.h>
#define CAPACITY 5
int Queue[CAPACITY];

int totalitem = 0, rear = -1, front = 0;

bool isFull()
{
    if(totalitem == CAPACITY)
    {
        return true;
    }
    return false;
}

bool isEmpty()
{
    if(totalitem == 0)
    {
        return true;
    }
    return false;
}
void enqueue(int item)
{
    if(isFull())
    {
        printf("Sorry! Queue is full. \n");
        return;
    }
    rear = (rear +1) % CAPACITY ;
    Queue[rear] = item;
    totalitem++;
}

int dequeue()
{
    if(isEmpty())
    {
        printf("Sorry! Queue is Empty. \n");
        return;
    }
    int frontitem = Queue[front];
    Queue[front] = -1;
    front = (front + 1) % CAPACITY;
    totalitem--;

    return frontitem;
}

void printQueue()
{
    int i;
    printf("Queue : ");
    for(i=0;i<CAPACITY;i++)
    {
        printf("%d ",Queue[i]);
    }
    printf("\n");
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    printQueue();
    printf("Dequeue : %d\n", dequeue());
    enqueue(60);
    printQueue();
    printf("Dequeue : %d\n", dequeue());
    enqueue(70);
    printQueue();
    return 0;
}
