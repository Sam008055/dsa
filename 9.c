#include<stdio.h>
int n;
int adjacent[20][20];
int vis[20];
int q[20];

int dfs(int start){
    vis[start]=1;
    printf("City: %d ",start);
    for(int i=0;i<n;i++){
        if(adjacent[start][i] == 1 && !vis[i]){
            dfs(i);
        }
    }
}

int bfs(int start){
    int f=0,r=-1;
    for (int i = 0; i < n; i++)
        vis[i] = 0;
    q[++r] =start;
    vis[start]=1;
    while(f <= r){
        int v = q[f++];
        printf("City %d ",v);
        for(int i=0;i<n;i++){
            if(adjacent[start][i] == 1 && !vis[i]){
                vis[i]=1;
                q[++r];
            }
        }
    }
    
}

int main(){
    printf("Enter the no. of cities: ");
    scanf("%d",&n);
    printf("Enter the adjecency matrix(%d X %d):\n",n,n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adjacent[i][j]);
        }
    }

    int start,choice;
    printf("Enter the starting city (0 to %d): ",n-1);
    scanf("%d",&start);
    printf("\n1. DFS Traversal\n2. BFS Traversal\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        for (int i = 0; i < n; i++)
            vis[i] = 0;

        printf("DFS Traversal:\n");
        dfs(start);
    } 
    else if (choice == 2) {
        printf("BFS Traversal:\n");
        bfs(start);
    } 
    else {
        printf("Invalid choice");
    }

    return 0;
}