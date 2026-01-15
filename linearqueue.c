#include <stdio.h>
#include <stdlib.h>

#define MAX 5  // Maximum size of the queue

int queue[MAX];
int front = -1;
int rear = -1;

// Check if the queue is empty
int isEmpty() {
    return front == -1;
}

// Check if the queue is full
int isFull() {
    return rear == MAX - 1;
}

// Enqueue (Insertion)
void enqueue(int value) {
    if (isFull()) {
        printf("Queue is full! Cannot enqueue %d\n", value);
        return;
    }
    if (isEmpty()) {
        front = 0;
    }
    rear++;
    queue[rear] = value;
    printf("Enqueued: %d\n", value);
}

// Dequeue (Deletion)
int dequeue() {
    if (isEmpty()) {
        printf("Queue is empty! Cannot dequeue\n");
        return -1;
    }
    int value = queue[front];
    if (front == rear) {
        // Queue becomes empty after this dequeue
        front = rear = -1;
    } else {
        front++;
    }
    printf("Dequeued: %d\n", value);
    return value;
}

// Peek (Front element)
int peek() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return -1;
    }
    return queue[front];
}

// Display the queue
void display() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

// Main function to test the queue
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();
    dequeue();
    dequeue();
    display();
    enqueue(60);
    display();
    printf("Front element: %d\n", peek());
    return 0;
}
