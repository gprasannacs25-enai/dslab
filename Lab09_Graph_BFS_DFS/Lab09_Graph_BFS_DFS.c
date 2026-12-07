#include <stdio.h>
#define MAX 20

int a[MAX][MAX], visited[MAX], q[MAX];
int n, front = 0, rear = -1;

void bfs(int v)
{
    int i;
    visited[v] = 1;
    q[++rear] = v;

    while (front <= rear)
    {
        v = q[front++];
        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (a[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                q[++rear] = i;
            }
        }
    }
}

void dfs(int v)
{
    int i;
    visited[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++)
    {
        if (a[v][i] == 1 && visited[i] == 0)
            dfs(i);
    }
}

int main()
{
    int i, j, choice, start, connected;

    printf("Name: G PRASANNA\nUSN: 1WN25CS078\n\n");
    printf("Enter the number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    while (1)
    {
        printf("\n1. BFS  2. DFS connectivity  3. Exit\nEnter your choice: ");
        scanf("%d", &choice);
        if (choice == 3)
            return 0;
        for (i = 0; i < n; i++)
            visited[i] = 0;

        if (choice == 1)
        {
            front = 0;
            rear = -1;
            printf("Enter the starting vertex (0 to %d): ", n - 1);
            scanf("%d", &start);
            printf("BFS traversal: ");
            bfs(start);
            printf("\n");
            for (i = 0; i < n; i++)
                if (visited[i] == 0)
                    printf("Vertex %d is not reachable from %d\n", i, start);
        }
        else if (choice == 2)
        {
            connected = 1;
            printf("DFS traversal starting from vertex 0: ");
            dfs(0);
            printf("\n");
            for (i = 0; i < n; i++)
                if (visited[i] == 0)
                    connected = 0;
            if (connected == 1)
                printf("The graph is connected\n");
            else
                printf("The graph is not connected\n");
        }
        else
            printf("Invalid choice\n");
    }
}
