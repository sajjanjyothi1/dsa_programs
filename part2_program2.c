// 2. A University wants to manage student records effectively. Each student record contains USN, Name, Semester (1-8), and Department. Choose suitable data structure (Singly Linked List/ Doubly Linked List/Circular Linked Lists) and develop a menu-driven C program to manage these records with the following operations:
// a. Create a list of student records (choose any insertion method: beginning /end).
// b. View all student records.
// c. Display student records for a given semester.
// d. Insert the new student in the list after the given student’s name.
// e. Delete a student record (based on USN or Name)
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node {
 char usn[20],name[20],dept[20];
 int sem;
 struct node *next;
} *head=NULL;

void create() {
 struct node *n,*t=head;
 n=malloc(sizeof(struct node));
 printf("Enter USN Name Sem Dept: ");
 scanf("%s%s%d%s",n->usn,n->name,&n->sem,n->dept);
 n->next=NULL;
 if(head==NULL) head=n;
 else {
  while(t->next) t=t->next;
  t->next=n;
 }
}

void display() {
 struct node *t=head;
 while(t) {
  printf("\n%s %s %d %s",t->usn,t->name,t->sem,t->dept);
  t=t->next;
 }
}

void semester() {
 struct node *t=head;
 int s;
 printf("Enter semester: ");
 scanf("%d",&s);
 while(t) {
  if(t->sem==s) printf("\n%s %s",t->usn,t->name);
  t=t->next;
 }
}

void insert() {
 struct node *t=head,*n;
 char name[20];
 printf("After name: ");
 scanf("%s",name);
 while(t && strcmp(t->name,name)) t=t->next;
 if(!t) { printf("Not found"); return; }
 n=malloc(sizeof(struct node));
 printf("Enter USN Name Sem Dept: ");
 scanf("%s%s%d%s",n->usn,n->name,&n->sem,n->dept);
 n->next=t->next;
 t->next=n;
}

void delete() {
 struct node *t=head,*p=NULL;
 char usn[20];
 printf("Enter USN: ");
 scanf("%s",usn);
 while(t && strcmp(t->usn,usn)) {
  p=t; t=t->next;
 }
 if(!t) { printf("Not found"); return; }
 if(p) p->next=t->next;
 else head=t->next;
 free(t);
 printf("Deleted");
}

int main() {
 int ch;
 do {
  printf("\n1.Create 2.Display 3.Semester");
  printf("\n4.Insert 5.Delete 6.Exit\n");
  scanf("%d",&ch);
  switch(ch) {
   case 1:create(); break;
   case 2:display(); break;
   case 3:semester(); break;
   case 4:insert(); break;
   case 5:delete(); break;
  }
 }while(ch!=6);
 return 0;
}