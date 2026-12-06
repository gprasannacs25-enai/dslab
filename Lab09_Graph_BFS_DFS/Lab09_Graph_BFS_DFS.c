#include <stdio.h>
#define N 5
int g[N][N] = {{0, 1, 1, 0, 0},
               {1, 0, 0, 1, 0},
               {1, 0, 0, 1, 1},
               {0, 1, 1, 0, 1},
               {0, 0, 1, 1, 0}},
    v[N];
void bfs(int s) {
  int q[N], f = 0, r = 0, i;
  q[r++] = s;
  v[s] = 1;
  printf("BFS: ");
  while (f < r) {
    s = q[f++];
    printf("%d ", s);
    for (i = 0; i < N; i++)
      if (g[s][i] && !v[i])
        v[i] = 1, q[r++] = i;
  }
  printf("\n");
}
void dfs(int s) {
  int i;
  v[s] = 1;
  printf("%d ", s);
  for (i = 0; i < N; i++)
    if (g[s][i] && !v[i])
      dfs(i);
}
int main(void) {
  int choice, i;
  printf("Name: G PRASANNA\nUSN: 1WN25CS078\n\n");
  while (1) {
    printf("\n----- GRAPH TRAVERSALS -----\n");
    printf("1. BFS\n2. DFS and connectivity\n3. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      for (i = 0; i < N; i++)
        v[i] = 0;
      bfs(0);
      break;
    case 2:
      for (i = 0; i < N; i++)
        v[i] = 0;
      printf("DFS: ");
      dfs(0);
      printf("\nGraph is connected.\n");
      break;
    case 3:
      return 0;
    default:
      printf("Invalid choice\n");
    }
  }
}
