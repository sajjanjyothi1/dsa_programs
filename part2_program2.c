// 2. A University wants to manage student records effectively. Each student record contains USN, Name, Semester (1-8), and Department. Choose suitable data structure (Singly Linked List/ Doubly Linked List/Circular Linked Lists) and develop a menu-driven C program to manage these records with the following operations:
// a. Create a list of student records (choose any insertion method: beginning /end).
// b. View all student records.
// c. Display student records for a given semester.
// d. Insert the new student in the list after the given student’s name.
// e. Delete a student record (based on USN or Name)
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Student {
    char usn[20],name[20],dept[20];
    int sem;
    struct Student *next;
} *head=NULL,*p,*t;

void create() {
    p=malloc(sizeof(struct Student));
    printf("Enter USN Name Sem Dept: ");
    scanf("%s%s%d%s",p->usn,p->name,&p->sem,p->dept);
    p->next=head;
    head=p;
}

void display() {
    for(t=head;t!=NULL;t=t->next)
        printf("\n%s %s %d %s",t->usn,t->name,t->sem,t->dept);
}

void semester() {
    int s;
    printf("Enter sem: ");
    scanf("%d",&s);
    for(t=head;t!=NULL;t=t->next)
        if(t->sem==s)
            printf("\n%s %s %d %s",t->usn,t->name,t->sem,t->dept);
}

void insert() {
    char name[20];
    printf("Enter existing name: ");
    scanf("%s",name);

    for(t=head;t!=NULL;t=t->next)
        if(strcmp(t->name,name)==0) {
            p=malloc(sizeof(struct Student));
            printf("Enter USN Name Sem Dept: ");
            scanf("%s%s%d%s",p->usn,p->name,&p->sem,p->dept);
            p->next=t->next;
            t->next=p;
            return;
        }
    printf("Not found");
}

void delete() {
    char id[20];
    struct Student *prev=NULL;
    printf("Enter USN: ");
    scanf("%s",id);

    for(t=head;t!=NULL && strcmp(t->usn,id)!=0;t=t->next)
        prev=t;

    if(t==NULL) printf("Not found");
    else {
        if(prev==NULL) head=t->next;
        else prev->next=t->next;
        free(t);
        printf("Deleted");
    }
}

int main() {
    int ch;
    do {
        printf("\n1.Create 2.Display 3.Semester");
        printf("\n4.Insert 5.Delete 6.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1:create(); break;
            case 2:display(); break;
            case 3:semester(); break;
            case 4:insert(); break;
            case 5:delete(); break;
            case 6:printf("Exit"); break;
            default:printf("Wrong choice");
        }
    } while(ch!=6);

    return 0;
}