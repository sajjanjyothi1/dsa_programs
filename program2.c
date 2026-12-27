#include<stdio.h>

int main() {
    int a[10][10],b[10][10],s[20][3],t[20][3];
    int r,c,i,j,k=1;

    printf("Enter rows and columns: ");
    scanf("%d%d",&r,&c);

    printf("Enter matrix:\n");
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&a[i][j]);

    printf("Sparse matrix:\n");
    s[0][0]=r;
    s[0][1]=c;
    s[0][2]=0;

    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            if(a[i][j]!=0) {
                s[k][0]=i;
                s[k][1]=j;
                s[k][2]=a[i][j];
                k++;
            }

    s[0][2]=k-1;

    for(i=0;i<k;i++)
        printf("\n%d %d %d",s[i][0],s[i][1],s[i][2]);

    printf("\nTranspose:\n");
    for(i=0;i<k;i++) {
        t[i][0]=s[i][1];
        t[i][1]=s[i][0];
        t[i][2]=s[i][2];
    }

    for(i=0;i<k;i++)
        printf("\n%d %d %d",t[i][0],t[i][1],t[i][2]);

    return 0;
}