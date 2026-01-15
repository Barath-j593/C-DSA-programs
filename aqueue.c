#include <stdio.h>
#include <stdlib.h>
typedef struct {
 int items[4];
 int front;
 int rear;
 int size;
} Queue;
void initializeQueue(Queue *q) {
 q->front = 0;
 q->rear = -1;
 q->size = 0;
}
int queue_empty(Queue *q) {
 return q->size == 0;
}
int queue_full(Queue *q) {
 return q->size == 4;
}
void enqueue(Queue *q, int item) {
 if (queue_full(q)) {
 	printf("Queue is full. Cannot enqueue %d.\n", item);
 return;
 }
 q->rear = (q->rear + 1) % 4;
 q->items[q->rear] = item;
 q->size++;
 printf("Enqueued: %d\n", item);
}
int dequeue(Queue *q) {
 if (queue_empty(q)) {
 printf("Queue is empty. Cannot dequeue.\n");
 return -1;
 }
 int item = q->items[q->front];
 q->front = (q->front + 1) % 4;
 q->size--;
 printf("Dequeued: %d\n", item);
 return item;
}
void displayQueue(Queue *q) {
 if (queue_empty(q)) {
 printf("Queue is empty.\n");
 return;
 }
 printf("Queue: ");
 int i = q->front;
 for (int count = 0; count < q->size; count++) {
 printf("%d ", q->items[i]);
 i = (i + 1) % 4;
 }
 printf("\n");
}
int main() {
 Queue q;
 initializeQueue(&q);
 enqueue(&q, 10);
 enqueue(&q, 20);
 enqueue(&q, 30);
 displayQueue(&q);
 dequeue(&q);
 displayQueue(&q);
 enqueue(&q, 40);
 enqueue(&q, 50);
 enqueue(&q, 60);
 displayQueue(&q);
 dequeue(&q);
 dequeue(&q);
 displayQueue(&q);
 dequeue(&q);
 dequeue(&q);
 dequeue(&q);
}