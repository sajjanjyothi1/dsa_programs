// Develop a C program to store employee records having fields:
// emp-no, name, designation, department) using
// suitable Indexing mechanism. The program shall support 
// record management operations such adding new employee,
// search for employee details based on emp-no, 
// remove employee record based on emp-no, and 
// display employee records based on department. Demonstrate the 
// correctness of the implementation using appropriate test cases.
#include<stdio.h>
#include<string.h>

struct emp {
    int no;
    char name[20],des[20],dept[20];
} e[50];

int n=0;

void add() {
    printf("Enter No Name Designation Dept: ");
    scanf("%d%s%s%s",&e[n].no,e[n].name,e[n].des,e[n].dept);
    n++;
}

void search() {
    int x,i;
    printf("Enter emp-no: ");
    scanf("%d",&x);
    for(i=0;i<n;i++)
        if(e[i].no==x) {
            printf("%d %s %s %s",e[i].no,e[i].name,e[i].des,e[i].dept);
            return;
        }
    printf("Not found");
}

void removeEmp() {
    int x,i,j;
    printf("Enter emp-no: ");
    scanf("%d",&x);
    for(i=0;i<n;i++)
        if(e[i].no==x) {
            for(j=i;j<n-1;j++) e[j]=e[j+1];
            n--;
            printf("Deleted");
            return;
        }
    printf("Not found");
}

void department() {
    char d[20];
    int i;
    printf("Enter department: ");
    scanf("%s",d);
    for(i=0;i<n;i++)
        if(strcmp(e[i].dept,d)==0)
            printf("\n%d %s %s %s",e[i].no,e[i].name,e[i].des,e[i].dept);
}

int main() {
    int ch;
    do {
        printf("\n1.Add 2.Search 3.Delete 4.Department 5.Exit\n");
        scanf("%d",&ch);
        switch(ch) {
            case 1:add(); break;
            case 2:search(); break;
            case 3:removeEmp(); break;
            case 4:department(); break;
        }
    }while(ch!=5);
    return 0;
}