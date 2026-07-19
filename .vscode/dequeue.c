#include <stdio.h>
#define MAXQUEUE 5

struct queue{
int items[MAXQUEUE];
int front,rear;
};

void enqueue(struct queue *q,int x)
{
if(q->rear==MAXQUEUE-1)
{
printf("\n Queue Overflow!");
return;
}
else
{
if(q->front==-1)
q->front=0;
q->rear++;
q->items[q->rear]=x;
printf("\n Item %d added to queue",x);
}
}

int dequeue(struct queue *q)
{
if (q->front == -1 || q->front > q->rear)
{
printf("\n Queue Underflow!");
return -9999;
}
else
{
int x = q->items[q->front];
q->front++;
if (q->front > q->rear)
{
q->front = -1;
q->rear = -1;
}
return x;
}
}

int main()
{
struct queue q;
int x;

q.front=-1;
q.rear=-1;

enqueue(&q,10);
enqueue(&q,20);
enqueue(&q,30);

x=dequeue(&q);
if(x!=-9999)
printf("\n Deleted element is %d",x);

return 0;
}
