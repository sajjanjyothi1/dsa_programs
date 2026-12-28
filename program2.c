#include<stdio.h>

int main() {
    int a[10][10], b[10][10], s[20][3];
    int r,c,i,j,k=1;

    printf("Enter rows and columns: ");
    scanf("%d%d",&r,&c);

    printf("Enter first matrix:\n");
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&a[i][j]);

    printf("Enter second matrix:\n");
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&b[i][j]);

    s[0][0]=r;
    s[0][1]=c;

    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            if(a[i][j]!=0) {
                s[k][0]=i;
                s[k][1]=j;
                s[k][2]=a[i][j];
                k++;
            }

    s[0][2]=k-1;

    printf("\nTriplet:\n");
    for(i=0;i<k;i++)
        printf("%d %d %d\n",s[i][0],s[i][1],s[i][2]);

    printf("\nAddition:\n");
    for(i=0;i<r;i++) {
        for(j=0;j<c;j++)
            printf("%d ",a[i][j]+b[i][j]);
        printf("\n");
    }

    printf("\nTranspose:\n");
    for(i=0;i<c;i++)
        for(j=0;j<r;j++)
            for(k=1;k<=s[0][2];k++)
                if(s[k][0]==j && s[k][1]==i)
                    printf("%d %d %d\n",i,j,s[k][2]);

    return 0;
}