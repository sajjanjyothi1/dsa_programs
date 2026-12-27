// 5. Develop a Program in C for the following operations on Singly Circular Linked List (SCLL) with header nodes.
// a. Read the polynomial: degree of the polynomial, terms (coefficient and power).
// b. Represent the Polynomial in one variable based on degree.
// c. Find the sum of two polynomials POLY1 and POLY2 and store the result in POLYSUM.

// Support the program with appropriate functions for each of the above operations.
#include<stdio.h>
#include<stdlib.h>

struct node {
    int c,p;
    struct node *next;
};

struct node *create()
{
    struct node *h,*t,*n;
    int d,i;
    h=malloc(sizeof(struct node));
    h->next=h;
    t=h;

    printf("Enter degree: ");
    scanf("%d",&d);

    for(i=d;i>=0;i--)
    {
        n=malloc(sizeof(struct node));
        printf("Coefficient of x^%d: ",i);
        scanf("%d",&n->c);
        n->p=i;
        t->next=n;
        t=n;
    }
    t->next=h;
    return h;
}

void display(struct node *h)
{
    struct node *t=h->next;
    while(t!=h)
    {
        printf("%dx^%d ",t->c,t->p);
        t=t->next;
        if(t!=h) printf("+ ");
    }
}

struct node *add(struct node *a,struct node *b)
{
    struct node *s,*t,*x,*y,*n;
    s=malloc(sizeof(struct node));
    s->next=s;
    t=s;
    x=a->next;
    y=b->next;

    while(x!=a || y!=b)
    {
        n=malloc(sizeof(struct node));

        if(y==b || (x!=a && x->p>y->p))
        {
            n->c=x->c; n->p=x->p;
            x=x->next;
        }
        else if(x==a || y->p>x->p)
        {
            n->c=y->c; n->p=y->p;
            y=y->next;
        }
        else
        {
            n->c=x->c+y->c; n->p=x->p;
            x=x->next; y=y->next;
        }

        t->next=n;
        t=n;
    }
    t->next=s;
    return s;
}

int main()
{
    struct node *a,*b,*s;

    printf("First polynomial:\n");
    a=create();

    printf("Second polynomial:\n");
    b=create();

    s=add(a,b);

    printf("\nPOLY1: "); display(a);
    printf("\nPOLY2: "); display(b);
    printf("\nPOLYSUM: "); display(s);

    return 0;
}