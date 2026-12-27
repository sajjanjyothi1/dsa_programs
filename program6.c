// 6. Develop a Program in C for the following:
// a. Create a Binary Tree (createTree) by inserting integer elements as keys entered by the user in level order.

// b. Implement the following functions:
// i. createTree() – Create a binary tree through key Insertions.
// ii. preorder() – Display the elements using Preorder Traversal.
// iii. inorder() – Display the elements using Inorder Traversal.
// iv. postorder() – Display the elements using Postorder Traversal.

// c. Develop a menu-driven interface with the following options:
// i. Create Binary Tree.
// ii. Display Preorder Traversal.
// iii. Display Inorder Traversal.
// iv. Display Postorder Traversal.
// v. Exit.
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *left,*right;
};

struct node *q[50];

struct node *createTree()
{
    struct node *root,*t,*n;
    int f=0,r=0,x;

    printf("Enter root: ");
    scanf("%d",&x);
    if(x==-1) return NULL;

    root=malloc(sizeof(struct node));
    root->data=x;
    root->left=root->right=NULL;
    q[r]=root;

    while(f<=r)
    {
        t=q[f++];

        printf("Left of %d: ",t->data);
        scanf("%d",&x);
        if(x!=-1) {
            n=malloc(sizeof(struct node));
            n->data=x;
            n->left=n->right=NULL;
            t->left=n;
            q[++r]=n;
        }

        printf("Right of %d: ",t->data);
        scanf("%d",&x);
        if(x!=-1) {
            n=malloc(sizeof(struct node));
            n->data=x;
            n->left=n->right=NULL;
            t->right=n;
            q[++r]=n;
        }
    }
    return root;
}

void preorder(struct node *r)
{
    if(r) {
        printf("%d ",r->data);
        preorder(r->left);
        preorder(r->right);
    }
}

void inorder(struct node *r)
{
    if(r) {
        inorder(r->left);
        printf("%d ",r->data);
        inorder(r->right);
    }
}

void postorder(struct node *r)
{
    if(r) {
        postorder(r->left);
        postorder(r->right);
        printf("%d ",r->data);
    }
}

int main()
{
    struct node *root=NULL;
    int ch;

    do {
        printf("\n\n1.Create Tree");
        printf("\n2.Preorder");
        printf("\n3.Inorder");
        printf("\n4.Postorder");
        printf("\n5.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: root=createTree(); break;
            case 2: preorder(root); break;
            case 3: inorder(root); break;
            case 4: postorder(root); break;
            case 5: printf("Program ended"); break;
            default: printf("Invalid choice");
        }
    } while(ch!=5);

    return 0;
}