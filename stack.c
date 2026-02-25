// code for pushing and popping values in stack
#include <stdio.h> 
#define MAX 10

// variable to store stack
int stack[MAX];
int top = -1;  
int size = 0;

// function to check if stack is empty
int isEmpty() {
    if (top == -1 || size == 0)
        return 1; // true
    else
        return 0;  // false
}

// function to push value onto stack
void push(int value) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        top++;
        stack[top] = value;
        size++;
        printf("Pushed %d onto stack\n", value);
    }
}

// function to pop value from stack
void pop() {
    if (isEmpty()) {
        printf("Stack Underflow\n");
    } else {
        printf("Popped %d from stack\n", stack[top]);
        stack[top] = 0;
        size--;
        top--;
    }
}   

// function to get top value of stack
int peek() {
    if (isEmpty()) {
        printf("Stack is empty\n");
        return -1; // Indicate stack is empty
    } else {
        return stack[top];
    }
}

// dislay stack contents
void display() {
    if (isEmpty()) {
        printf("Stack is empty\n");
    } else {
        printf("Stack contents: ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}  
int main() {
    push(10);
    push(20);
    push(30);
    display();
    printf("Top element is %d\n", peek());
    pop();
    display();
    printf("Top element is %d\n", peek());
    pop();
    pop();
    pop(); // Attempt to pop from empty stack
    return 0;
}