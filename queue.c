#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Global variables
int queue[MAX];
int front = -1;
int rear = -1;

// Function declarations
void enqueue();
void dequeue();
void display();
void peek();
int isEmpty();
int isFull();
int count();

int main() {
    int choice;
    
    printf("\n========================================");
    printf("\n     QUEUE IMPLEMENTATION PROGRAM");
    printf("\n========================================\n");
    
    while(1) {
        printf("\n========== MENU ==========");
        printf("\n1. Enqueue (Insert)");
        printf("\n2. Dequeue (Delete)");
        printf("\n3. Peek (Front Element)");
        printf("\n4. Display Queue");
        printf("\n5. Count Elements");
        printf("\n6. Check if Empty");
        printf("\n7. Check if Full");
        printf("\n8. Exit");
        printf("\n==========================");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                enqueue();
                break;
                
            case 2:
                dequeue();
                break;
                
            case 3:
                peek();
                break;
                
            case 4:
                display();
                break;
                
            case 5:
                printf("\nTotal elements in queue: %d\n", count());
                break;
                
            case 6:
                if(isEmpty()) {
                    printf("\nQueue is EMPTY\n");
                } else {
                    printf("\nQueue is NOT empty\n");
                }
                break;
                
            case 7:
                if(isFull()) {
                    printf("\nQueue is FULL\n");
                } else {
                    printf("\nQueue is NOT full\n");
                }
                break;
                
            case 8:
                printf("\n========================================");
                printf("\n   Thank you for using the program!");
                printf("\n========================================\n");
                exit(0);
                
            default:
                printf("\n*** Invalid choice! Please try again. ***\n");
        }
    }
    
    return 0;
}

// Check if queue is empty
int isEmpty() {
    return (front == -1 || front > rear);
}

// Check if queue is full
int isFull() {
    return (rear == MAX - 1);
}

// Enqueue operation - Insert element at rear
void enqueue() {
    int value;
    
    if(isFull()) {
        printf("\n*** Queue Overflow! Queue is full ***\n");
        return;
    }
    
    printf("Enter value to enqueue: ");
    scanf("%d", &value);
    
    // If queue is empty, initialize front
    if(front == -1) {
        front = 0;
    }
    
    rear++;
    queue[rear] = value;
    printf("\n%d enqueued successfully!\n", value);
}

// Dequeue operation - Remove element from front
void dequeue() {
    int value;
    
    if(isEmpty()) {
        printf("\n*** Queue Underflow! Queue is empty ***\n");
        return;
    }
    
    value = queue[front];
    front++;
    
    // Reset queue when it becomes empty
    if(front > rear) {
        front = rear = -1;
    }
    
    printf("\nDequeued element: %d\n", value);
}

// Peek operation - View front element without removing
void peek() {
    if(isEmpty()) {
        printf("\n*** Queue is empty! ***\n");
        return;
    }
    
    printf("\nFront element: %d\n", queue[front]);
}

// Display all elements in queue
void display() {
    if(isEmpty()) {
        printf("\n*** Queue is empty! ***\n");
        return;
    }
    
    printf("\n--- Queue Elements (Front to Rear) ---\n");
    printf("Front -> ");
    for(int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("<- Rear\n");
    printf("--------------------------------------\n");
}

// Count total elements in queue
int count() {
    if(isEmpty()) {
        return 0;
    }
    return (rear - front + 1);
}
