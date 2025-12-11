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
    printf("Queue Created with size : %d\n",size);
}

int isEmpty() {
    if (front == -1) {
        return TRUE;
    }else {
        return FALSE;
    }
}

int isFull() {
    if (rear == max_queue_size - 1) {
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
    rear++;
    queue[rear] = item;
    printf("Item Enqueued Successfully\n");
}

int peek() {
    if (isEmpty()) {
        printf("Queue is Empty\n");
        return -1;
    }
    int element = queue[front];
    printf("Item in front : %d\n",element);
    return element;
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
    printf("Queue elements from front to rear\n");
    for (int i = front; i <= rear; i++) {
        printf("%d\t",queue[i]);
    }
    printf("\n");
}

int main() {
    createQueue(5);
    displayQueue();
    enQueue(1);
    displayQueue();
    enQueue(2);
    displayQueue();
    enQueue(3);
    displayQueue();
    enQueue(4);
    displayQueue();
    enQueue(5);
    displayQueue();
    enQueue(6);
    displayQueue();
    //
    deQueue();
    displayQueue();
    //
    peek();
    displayQueue();
    //
    deQueue();
    displayQueue();
    deQueue();
    displayQueue();
    deQueue();
    displayQueue();
    deQueue();
    displayQueue();
    deQueue();
}