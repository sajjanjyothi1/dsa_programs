#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Book {
    int id;
    char title[20], author[20], status[15];
    float price;
} *b;

int n;

void create() {
    int i;
    printf("Enter number of books: ");
    scanf("%d",&n);
    b=malloc(n*sizeof(struct Book));

    for(i=0;i<n;i++) {
        printf("Enter id title author price status: ");
        scanf("%d%s%s%f%s",&b[i].id,b[i].title,
        b[i].author,&b[i].price,b[i].status);
    }
}

void display() {
    int i;
    for(i=0;i<n;i++)
        printf("\n%d %s %s %.2f %s",b[i].id,
        b[i].title,b[i].author,b[i].price,b[i].status);
}

void search() {
    int id,i;
    printf("Enter book id: ");
    scanf("%d",&id);

    for(i=0;i<n;i++) {
        if(b[i].id==id) {
            printf("Book found: %s",b[i].title);
            return;
        }
    }
    printf("Book not found");
}

void issueBook() {
    int id,i;
    printf("Enter book id: ");
    scanf("%d",&id);

    for(i=0;i<n;i++) {
        if(b[i].id==id) {
            strcpy(b[i].status,"Issued");
            printf("Book issued");
            return;
        }
    }
    printf("Book not found");
}

void returnBook() {
    int id,i;
    printf("Enter book id: ");
    scanf("%d",&id);

    for(i=0;i<n;i++) {
        if(b[i].id==id) {
            strcpy(b[i].status,"Available");
            printf("Book returned");
            return;
        }
    }
    printf("Book not found");
}

int main() {
    int ch;
    do {
        printf("\n1.Add 2.Display 3.Search");
        printf("\n4.Issue 5.Return 6.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: free(b); break;
            default: printf("Wrong choice");
        }
    } while(ch!=6);

    return 0;
}