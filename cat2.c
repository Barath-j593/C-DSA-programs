#include <stdio.h> 
#include <stdlib.h> 
#include <string.h> 
 
#define MAX 100 
 
typedef struct {     char deviceID[50]; 
} Device; 
Device queue[MAX]; 
int front = -1, rear = -1; 
 
int isEmpty() {     return front == -1; 
} 
 
int isFull() { 
    return (rear + 1) % MAX == front; 
} 
 
void joinQueue(char* id) { 
    if (isFull()) { 
        printf("Queue is full. Cannot add device.\n"); 
        return; 
    } 
    if (isEmpty()) {         front = rear = 0;     } else {         rear = (rear + 1) % MAX; 
    } 
    strcpy(queue[rear].deviceID, id);     printf("Device %s joined the queue.\n", id); 
} 
 
void leaveQueue(char* id) { 
    if (isEmpty()) {         printf("Queue is empty.\n"); 
        return; 
    } 
    int found = 0;     int i = front; 
    int count = (rear >= front) ? (rear - front + 1) : (MAX - front + rear + 1); 
     
    for (int c = 0; c < count; c++) {         int idx = (front + c) % MAX;         if (strcmp(queue[idx].deviceID, id) == 0) {             found = 1; 
            // Shift all next elements             for (int j = c; j < count - 1; j++) {                 int curr = (front + j) % MAX;                 int next = (front + j + 1) % MAX;                 queue[curr] = queue[next]; 
            } 
            rear = (rear - 1 + MAX) % MAX;             if (rear == (front - 1 + MAX) % MAX) {                 front = rear = -1; 
            } 
            printf("Device %s left the queue.\n", id); 
            return; 
        } 
    } 
    if(!found) 
    {
	
        printf("Device %s not found in queue.\n", id); 
}
} 
 
void assignIP() {     if (isEmpty()) { 
        printf("No devices waiting for IP assignment.\n"); 
        return; 
    } 
    printf("IP assigned to device: %s\n", queue[front].deviceID);     if (front == rear) {         front = rear = -1; 
    } else { 
        front = (front + 1) % MAX; 
    } 
} 
 
void displayQueue() { 
    if (isEmpty()) {         printf("Queue is empty.\n");         return; 
    } 
    printf("Current Queue:\n"); 
    int i = front;     while (1) { 
        printf("%s\n", queue[i].deviceID); 
        if (i == rear)             break;         i = (i + 1) % MAX; 
    } 
} 
 
int main() {     int choice;     char deviceID[50]; 
 
    while (1) { 
        printf("\n--- MENU---\n"); 
        printf("1. Join Queue\n2. Leave Queue\n3. Assign IP\n4. Display Queue\n5. Exit\n");         printf("Enter choice: ");         scanf("%d", &choice);         getchar(); // consume newline 
 
        switch (choice) {             case 1: 
                printf("Enter Device ID: "); 
                fgets(deviceID, sizeof(deviceID), stdin); 
                deviceID[strcspn(deviceID, "\n")] = 0; // Remove newline                 joinQueue(deviceID); 
                break;             case 2: 
                printf("Enter Device ID to leave: ");                 fgets(deviceID, sizeof(deviceID), stdin);                 deviceID[strcspn(deviceID, "\n")] = 0;                 leaveQueue(deviceID); 
                break;             case 3:                 assignIP();                 break;             case 4:                 displayQueue();                 break;             case 5:                 printf("Exiting...\n");                 return 0; 
        } 
    } 
} 
