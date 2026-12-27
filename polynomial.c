#include<stdio.h>
#include<stdlib.h>
struct node{
    int c, p;
    struct node *next;
};
struct node *read(){
    struct node *h, *t, *n;
    int i, size;
    h = malloc(sizeof(struct node));
    h->next = h;
    t=h;
    printf("Enter number of terms:");
    scanf("%d", &size);
    for (i=0; i<size; i++){
        n = malloc(sizeof(struct node));
        scanf("%d%d", &n->c, &n->p);
        t->next = n;
        n->next = h;
        t = n;
    }
    return h;
}
void display(struct nade *h){
    struct node *t = h->next;
    while(t!=h){
        printf("%dx^")
    }
}
