#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Book {
    int id;
    char title[20],author[20],status[15];
    float price;
} *b;

int n,i;

void create() {
    printf("Enter number of books: ");
    scanf("%d",&n);
    b=malloc(n*sizeof(struct Book));

    for(i=0;i<n;i++) {
        printf("Enter id title author price: ");
        scanf("%d%s%s%f",&b[i].id,b[i].title,
        b[i].author,&b[i].price);
        strcpy(b[i].status,"Available");
    }
}

void display() {
    for(i=0;i<n;i++)
        printf("\n%d %s %s %.2f %s",b[i].id,
        b[i].title,b[i].author,b[i].price,b[i].status);
}

void search() {
    int id;
    printf("Enter ID: ");
    scanf("%d",&id);
    for(i=0;i<n;i++)
        if(b[i].id==id) {
            printf("Book found: %s",b[i].title);
            return;
        }
    printf("Not found");
}

void issueBook() {
    int id;
    printf("Enter ID: ");
    scanf("%d",&id);
    for(i=0;i<n;i++)
        if(b[i].id==id) {
            strcpy(b[i].status,"Issued");
            printf("Issued");
            return;
        }
}

void returnBook() {
    int id;
    printf("Enter ID: ");
    scanf("%d",&id);
    for(i=0;i<n;i++)
        if(b[i].id==id) {
            strcpy(b[i].status,"Available");
            printf("Returned");
            return;
        }
}

int main() {
    int ch;
    do {
        printf("\n1.Create 2.Display 3.Search");
        printf("\n4.Issue 5.Return 6.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1:create(); break;
            case 2:display(); break;
            case 3:search(); break;
            case 4:issueBook(); break;
            case 5:returnBook(); break;
            case 6:free(b); break;
        }
    } while(ch!=6);

    return 0;
}