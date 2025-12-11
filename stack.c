#include <stdio.h>

#define TRUE 1
#define FALSE 0

int max_stack_size;
int stack[100];
int top = -1;


void createStack(int size){
    max_stack_size = size;
    top = -1;
    printf("Stack Created with size : %d\n",size);
}

int isFull() {
    if (top+1 == max_stack_size) {
        return TRUE;
    }else {
        return FALSE;
    }
}


int isEmpty() {
    if (top==-1) {
        return TRUE;
    }else {
        return FALSE;
    }
}

void push(int element) {
    if (isFull()) {
        printf("Stack Overflow\n");
        return;
    }
    top++;
    stack[top] = element;
    printf("Element pushed to stack : %d\n",element);
}


int pop() {
    if (isEmpty()) {
        printf("Stack Underflow\n");
        return -1;
    }
    int element = stack[top];
    top--;
    printf("Element popped from stack : %d\n",element);
    return element;
}

int peek() {
    if (isEmpty()) {
        printf("Stack Underflow\n");
        return -1;
    }
    int element = stack[top];
    printf("Top element of stack : %d\n",element);
    return element;
}

void display() {
    if (isEmpty()) {
        printf("Stack is Empty\n");
        return;
    }
    printf("Stack Elements from top to bottom\n");
    for (int i = top; i >= 0; i--) {
        printf("%d\n",stack[i]);
    }
}

int main(){
    createStack(5);
    display();
    push(1);
    display();
    push(2);
    display();
    push(3);
    display();
    push(4);
    display();
    push(5);
    display();
    push(6);
    display();

    pop();
    display();

}