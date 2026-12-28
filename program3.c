#include<stdio.h>
#define MAX 20

int s[MAX], top=-1;

void push() {
    int x;
    if(top==MAX-1)
        printf("Stack Overflow");
    else {
        printf("Enter element: ");
        scanf("%d",&x);
        s[++top]=x;
    }
}

void pop() {
    if(top==-1)
        printf("Stack Underflow");
    else
        printf("Deleted: %d",s[top--]);
}

void display() {
    int i;
    if(top==-1)
        printf("Stack is Empty");
    else {
        for(i=top;i>=0;i--)
            printf("\n%d",s[i]);
    }
}

int main() {
    int ch;
    do {
        printf("\n1.Push 2.Pop 3.Display 4.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: printf("Exit"); break;
            default: printf("Wrong choice");
        }
    } while(ch!=4);

    return 0;
}