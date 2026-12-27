// A transportation department wants to analyse connectivity between cities. Each city has a City Name and cities are interconnected (not necessarily all) with roads. Develop a menu-driven C program with the following operations:
// a. Create a graph representing N cities with interconnecting roads.
// b. Display the graph representation.
// c. Print all cities reachable by road from a given city.
// d. Check whether any two given cities are connected via road.
#include<stdio.h>
int a[20][20],n,vis[20];
char city[20][20];

void dfs(int v)
{
    int i;
    vis[v]=1;
    printf("%s ",city[v]);
    for(i=0;i<n;i++)
        if(a[v][i] && !vis[i])
            dfs(i);
}

int main()
{
    int i,j,ch,x,y;
    do
    {
        printf("\n1.Create 2.Display 3.Reachable 4.Connected 5.Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {
        case 1:
            printf("Enter number of cities: ");
            scanf("%d",&n);

            for(i=0;i<n;i++)
            {
                printf("Enter city name: ");
                scanf("%s",city[i]);
            }

            for(i=0;i<n;i++)
                for(j=0;j<n;j++)
                {
                    printf("Road between %s and %s (1/0): ",city[i],city[j]);
                    scanf("%d",&a[i][j]);
                }
            break;

        case 2:
            printf("Adjacency Matrix:\n");
            for(i=0;i<n;i++)
            {
                for(j=0;j<n;j++)
                    printf("%d ",a[i][j]);
                printf("\n");
            }
            break;

        case 3:
            printf("Enter city number (0 to %d): ",n-1);
            scanf("%d",&x);
            for(i=0;i<n;i++) vis[i]=0;
            printf("Reachable cities: ");
            dfs(x);
            break;

        case 4:
            printf("Enter two city numbers: ");
            scanf("%d%d",&x,&y);
            for(i=0;i<n;i++) vis[i]=0;
            dfs(x);
            if(vis[y]) printf("\nConnected");
            else printf("\nNot connected");
            break;
        }
    }while(ch!=5);

    return 0;
}