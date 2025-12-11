#include <stdio.h>

#define TRUE 1
#define FALSE 0

int max_queue_size;
int queue[100];
int front = -1;
int rear = -1;


void createQueue(int size){
    max_queue_size = size;
    front = -1;
    rear = -1;
    printf("Circular Queue Created with size : %d\n",size);
}

int isEmpty() {
    if (front == -1) {
        return TRUE;
    }else {
        return FALSE;
    }
}


int isFull() {
    if ((front == (rear+1)%max_queue_size) || (front==0 && rear==max_queue_size-1)) {
        return TRUE;
    }else {
        return FALSE;
    }
}

void enQueue(int item) {
    if (isFull()) {
        printf("Queue is full\n");
        return;
    }
    if (isEmpty()) {
        front++;
    }
    rear = (rear+1)%max_queue_size;
    queue[rear] = item;
    printf("Item Enqueued Successfully\n");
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
    }else {
        front = (front+1)%max_queue_size;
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
    printf("\n Items -> ");
    for (int i = 0; i <= max_queue_size-1; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n Rear -> %d \n", rear);
}

int main() {
    createQueue(3);
    displayQueue();
    enQueue(10);
    displayQueue();
    enQueue(20);
    displayQueue();
    enQueue(30);
    displayQueue();
    enQueue(40);
    displayQueue();
    deQueue();
    displayQueue();
    enQueue(33);
    displayQueue();
    deQueue();
    displayQueue();
    enQueue(44);
    displayQueue();
}