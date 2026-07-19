#include <stdio.h>
#define MAXQUEUE 5

struct queue{
int items[MAXQUEUE];
int front,rear;
};

void enqueue(struct queue *q,int x){
if(q->rear==MAXQUEUE-1){
printf("\n Queue Overflow!");
return;
}
else{
if(q->front==-1)
q->front=0;
q->rear++;
q->items[q->rear]=x;
printf("\n Item %d added to queue",x);
}
}

void dequeue(struct queue *q){
if(q->front==-1){
printf("\n Queue is empty!");
return;
}
printf("\n Item %d removed from queue",q->items[q->front]);
q->front++;
if(q->front>q->rear){
q->front=-1;
q->rear=-1;
}
}

void peek(struct queue *q){
if(q->front==-1)
printf("\n Queue is empty!");
else
printf("\n Front element is %d",q->items[q->front]);
}

void display(struct queue *q){
int i;
if(q->front==-1){
printf("\n Queue is empty!");
return;
}
printf("\n Queue elements: ");
for(i=q->front;i<=q->rear;i++)
printf("%d ",q->items[i]);
}

int main(){
struct queue q;
q.front=q.rear=-1;

enqueue(&q,10);
enqueue(&q,20);
enqueue(&q,30);
display(&q);
peek(&q);
dequeue(&q);
display(&q);

return 0;
}
