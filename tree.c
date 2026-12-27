#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Book {
    int id;
    char title[30], author[30], status[15];
    float price;
} *b;

int n=0;

void create() {
    int i;
    printf("Enter number of books: ");
    scanf("%d",&n);

    b=malloc(n*sizeof(struct Book));

    for(i=0;i<n;i++) {
        printf("\nEnter ID Title Author Price Status: ");
        scanf("%d %29s %29s %f %14s",
        &b[i].id,b[i].title,b[i].author,
        &b[i].price,b[i].status);
    }
}

void display() {
    int i;
    if(n==0) {
        printf("No records!");
        return;
    }
    for(i=0;i<n;i++)
        printf("\n%d %s %s %.2f %s",
        b[i].id,b[i].title,b[i].author,
        b[i].price,b[i].status);
}

void search() {
    int id,i;
    printf("Enter Book ID: ");
    scanf("%d",&id);

    for(i=0;i<n;i++)
        if(b[i].id==id) {
            printf("\n%d %s %s %.2f %s",
            b[i].id,b[i].title,b[i].author,
            b[i].price,b[i].status);
            return;
        }
    printf("Book not found!");
}

void issueBook() {
    int id,i;
    printf("Enter Book ID: ");
    scanf("%d",&id);

    for(i=0;i<n;i++)
        if(b[i].id==id) {
            if(strcmp(b[i].status,"Available")==0) {
                strcpy(b[i].status,"Issued");
                printf("Book issued!");
            }
            else printf("Already issued!");
            return;
        }
    printf("Book not found!");
}

void returnBook() {
    int id,i;
    printf("Enter Book ID: ");
    scanf("%d",&id);

    for(i=0;i<n;i++)
        if(b[i].id==id) {
            if(strcmp(b[i].status,"Issued")==0) {
                strcpy(b[i].status,"Available");
                printf("Book returned!");
            }
            else printf("Book is not issued!");
            return;
        }
    printf("Book not found!");
}

int main() {
    int ch;

    do {
        printf("\n\n1.Add Book");
        printf("\n2.Display Books");
        printf("\n3.Search Book");
        printf("\n4.Issue Book");
        printf("\n5.Return Book");
        printf("\n6.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: free(b); printf("Exit"); break;
            default: printf("Invalid choice!");
        }
    } while(ch!=6);

    return 0;
}