#include <stdio.h>

#define TRUE 1
#define FALSE 0

int max_queue_size;
int queue[100];
int priority[100];
int front = -1;
int rear = -1;

void createPriorityQueue(int size) {
    max_queue_size = size;
    front = -1;
    rear = -1;
    printf("Priority Queue Created with size : %d\n", size);
}

int isEmpty() {
    if (front == -1) {
        return TRUE;
    } else {
        return FALSE;
    }
}

int isFull() {
    if (rear == max_queue_size - 1) {
        return TRUE;
    } else {
        return FALSE;
    }
}

void enQueue(int item, int prior) {
    if (isFull()) {
        printf("Queue is full\n");
        return;
    }
    
    int i;
    if (isEmpty()) {
        front = 0;
        rear = 0;
        queue[rear] = item;
        priority[rear] = prior;
    } else {
        for (i = rear; i >= front; i--) {
            if (prior > priority[i]) {
                queue[i + 1] = queue[i];
                priority[i + 1] = priority[i];
            } else {
                break;
            }
        }
        queue[i + 1] = item;
        priority[i + 1] = prior;
        rear++;
    }
    printf("Item %d with priority %d Enqueued Successfully\n", item, prior);
}

int deQueue() {
    if (isEmpty()) {
        printf("Queue is Empty\n");
        return -1;
    }
    
    int element = queue[front];
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front++;
    }
    printf("Item Dequeued Successfully\n");
    return element;
}

void displayQueue() {
    if (isEmpty()) {
        printf("Queue is Empty\n");
        return;
    }
    
    printf("\n Front -> %d ", front);
    printf("\n Items (Data | Priority) -> ");
    for (int i = front; i <= rear; i++) {
        printf("(%d|%d) ", queue[i], priority[i]);
    }
    printf("\n Rear -> %d \n", rear);
}

int main() {
    createPriorityQueue(10);
    displayQueue();
    
    enQueue(10, 2);
    displayQueue();
    
    enQueue(20, 5);
    displayQueue();
    
    enQueue(30, 1);
    displayQueue();
    
    enQueue(40, 3);
    displayQueue();
    
    enQueue(50, 4);
    displayQueue();
    
    deQueue();
    displayQueue();
    
    enQueue(60, 6);
    displayQueue();
    
    deQueue();
    displayQueue();
    
    deQueue();
    displayQueue();
    
    return 0;
}