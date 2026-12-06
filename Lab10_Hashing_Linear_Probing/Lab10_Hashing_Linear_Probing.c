#include <stdio.h>
#define M 10

int main(void) {
  int ht[M], keys[20], n, i, j, pos, choice;
  printf("Name: G PRASANNA\nUSN: 1WN25CS078\n\n");
  while (1) {
    printf("\n----- HASHING WITH LINEAR PROBING -----\n");
    printf(
        "1. Insert keys\n2. Display hash table\n3. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      for (i = 0; i < M; i++)
        ht[i] = -1;
      printf("Enter number of keys (maximum 20): ");
      scanf("%d", &n);
      printf("Enter keys: ");
      for (i = 0; i < n; i++) {
        scanf("%d", &keys[i]);
        pos = keys[i] % M;
        for (j = 0; j < M && ht[pos] != -1; j++)
          pos = (pos + 1) % M;
        if (j < M)
          ht[pos] = keys[i];
      }
      printf("Keys inserted successfully\n");
      break;
    case 2:
      printf("Hash Table (linear probing):\n");
      for (i = 0; i < M; i++)
        printf("Address %02d : %d\n", i, ht[i]);
      break;
    case 3:
      return 0;
    default:
      printf("Invalid choice\n");
    }
  }
}