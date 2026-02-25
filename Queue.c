// code for dequeuing and enqueuing elements in a queue
#include <stdio.h>  
#define MAX 5// maximum size of queue

int queue_array[MAX];
int front = 0;
int rear = -1;
int size = 0;

// check if the queue is empty
int isEmpty() {
    if (size == 0)
        return 1;
    else
        return 0;
    return size == 0;
}

// check if the queue is full
int isFull() {
    if (size == MAX)
        return 1;
    else
        return 0;
    return size == MAX;
}

// ENQUEUE operation
void enqueue(int element) {
    if (isFull()) {
        printf("Queue Overflow\n");
    } else {
        rear = (rear + 1) % MAX; // circular increment
        queue_array[rear] = element;
        size++;
        printf("Inserted -> %d\n", element);
    }
}

// DEQUEUE operation
void dequeue() {
    if (isEmpty()) {
        printf("Queue Underflow\n");
    } else {
        prinft("Deleted : %d\n", queue_array[front]);
        queue_array[front] = 0; // optional: clear the slot
        front++;
        front = front % MAX; // circular increment
        size--; 
    }
}

// display the queue elements
void display() {            
    int i;
    if (isEmpty()) {
        printf("Queue is empty\n");
    } else {
        printf("Queue elements are:\n");
        for (i = 0; i < size; i++) {
            printf("%d ", queue_array[(front + i) % MAX]);
        }
        printf("\n");
    }
}   

// main function to test the queue operations
int main() {
    dequeue(); // Attempt to dequeue from empty queue

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60); // Attempt to enqueue to full queue

    display();

    dequeue();
    dequeue();

    display();

    enqueue(60);
    display();

    return 0;
}       