#include <stdio.h>
#define MAXQUEUE 5

struct queue{
int items[MAXQUEUE];
int front,rear;
};

void enqueue(struct queue *q,int x){
if(q->rear==MAXQUEUE-1){ printf("\n Queue Overflow!"); return; }
if(q->front==-1) q->front=0;
q->rear++;
q->items[q->rear]=x;
printf("\n Item %d added to queue",x);
}

int dequeue(struct queue *q){
if(q->front==-1 || q->front>q->rear){ printf("\n Queue Underflow!"); return -9999; }
int x=q->items[q->front];
q->front++;
if(q->front>q->rear){ q->front=-1; q->rear=-1; }
return x;
}

int peek(struct queue *q){
if (q->front == -1 || q->front > q->rear){
printf("\n Queue is empty.");
return -9999;
}
else{
return q->items[q->front];
}
}

void display(struct queue *q){
int i;
if (q->front == -1 || q->front > q->rear){
printf("\n Queue is empty.");
return;
}
printf("\n No. of elements in the queue: %d", q->rear - q->front + 1);
for (i = q->front; i <= q->rear; i++){
printf("\n q[%d] = %d", i, q->items[i]);
}
}

int main(){
struct queue q; q.front=-1; q.rear=-1;

enqueue(&q,10);
enqueue(&q,20);
enqueue(&q,30);

int x = peek(&q);
if(x != -9999)
printf("\n Front element is %d", x);

display(&q);

return 0;
}
