// A manufacturing unit needs a system (repository) to manage machine parts used in assembly. Each part has:
// • Part Number (alphanumeric, e.g., “P1001”, “BOLT23”)
// • Part Name (e.g., “Bolt”, “Wheel”)
// • Model Number (e.g., “M2024”, “X100”)
// • Description (e.g., “Stainless steel “)
// Develop a C program to implement the following three operations.
// a. Add a new part to the inventory/repository
// b. Remove an obsolete part (by part number or model number)
// c. Search and display part details (by part number or model number)

// All three operations happen frequently without any order. Choose suitable data structure that
 results in thebest performance
#include<stdio.h>
#include<string.h>

struct Part {
    char no[20],name[20],model[20],desc[30];
} p[50];

int n=0;

void add() {
    printf("Enter PartNo Name Model Description: ");
    scanf("%s%s%s%s",p[n].no,p[n].name,p[n].model,p[n].desc);
    n++;
    printf("Part added");
}

void search() {
    char x[20];
    int i;
    printf("Enter Part No or Model: ");
    scanf("%s",x);

    for(i=0;i<n;i++)
        if(!strcmp(x,p[i].no)||!strcmp(x,p[i].model)) {
            printf("%s %s %s %s",p[i].no,p[i].name,
            p[i].model,p[i].desc);
            return;
        }
    printf("Part not found");
}

void removePart() {
    char x[20];
    int i,j;
    printf("Enter Part No or Model: ");
    scanf("%s",x);

    for(i=0;i<n;i++)
        if(!strcmp(x,p[i].no)||!strcmp(x,p[i].model)) {
            for(j=i;j<n-1;j++)
                p[j]=p[j+1];
            n--;
            printf("Part removed");
            return;
        }
    printf("Part not found");
}

int main() {
    int ch;
    do {
        printf("\n1.Add 2.Remove 3.Search 4.Exit\n");
        scanf("%d",&ch);

        switch(ch) {
            case 1:add(); break;
            case 2:removePart(); break;
            case 3:search(); break;
        }
    }while(ch!=4);

    return 0;
}