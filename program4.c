//program 4
// Develop a program in C for simulating a Printer Queue using Queue data structure with the following operations:
// a. Add a print job to the Printer Queue.
// b. Process a print job from the Printer Queue (delete).
// c. Display the number of print jobs currently waiting in the Queue.
// d. Demonstrate Queue overflow and underflow conditions.
// e. Exit.
#include<stdio.h>
#define MAX 20

int q[MAX], front=-1, rear=-1;

void add() {
    int x;
    if(rear==MAX-1)
        printf("Queue Overflow");
    else {
        printf("Enter print job: ");
        scanf("%d",&x);
        if(front==-1) front=0;
        q[++rear]=x;
    }
}

void delete() {
    if(front==-1 || front>rear)
        printf("Queue Underflow");
    else {
        printf("Printed job: %d",q[front++]);
        if(front>rear)
            front=rear=-1;
    }
}

void display() {
    if(front==-1)
        printf("Queue is Empty");
    else
        printf("Waiting jobs: %d",rear-front+1);
}

int main() {
    int ch;
    do {
        printf("\n1.Add 2.Process 3.Count 4.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: add(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: printf("Exit"); break;
            default: printf("Wrong choice");
        }
    } while(ch!=4);

    return 0;
}