// Develop a C program by selecting 
// suitable data structure to manage hierarchical data/information having keys (numeric). 
// The program shall provide appropriate operations such as 
// insertion of information, traversal (display of all information),
// quick search for information based on the key.
// Demonstrate the solution using relevant test cases.
#include<stdio.h>
#include<stdlib.h>

struct node {
 int data;
 struct node *left,*right;
};

struct node *insert(struct node *r,int x) {
 if(r==NULL) {
  r=malloc(sizeof(struct node));
  r->data=x;
  r->left=r->right=NULL;
 }
 else if(x<r->data) r->left=insert(r->left,x);
 else r->right=insert(r->right,x);
 return r;
}

void display(struct node *r) {
 if(r) {
  display(r->left);
  printf("%d ",r->data);
  display(r->right);
 }
}

void search(struct node *r,int x) {
 if(!r) printf("Not Found");
 else if(r->data==x) printf("Found");
 else if(x<r->data) search(r->left,x);
 else search(r->right,x);
}

int main() {
 struct node *root=NULL;
 int ch,x;
 do {
  printf("\n1.Insert 2.Display 3.Search 4.Exit\n");
  scanf("%d",&ch);
  if(ch==1) {
   scanf("%d",&x);
   root=insert(root,x);
  }
  else if(ch==2) display(root);
  else if(ch==3) {
   scanf("%d",&x);
   search(root,x);
  }
 }while(ch!=4);
 return 0;
}