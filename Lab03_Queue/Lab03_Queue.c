#include <stdio.h>
#define MAX 5
int q[MAX], f = -1, r = -1;
void insert(int x) {
  if (r == MAX - 1)
    printf("Queue Overflow\n");
  else {
    if (f == -1)
      f = 0;
    q[++r] = x;
  }
}
void deleteq(void) {
  if (f == -1 || f > r)
    printf("Queue Empty\n");
  else
    printf("Deleted: %d\n", q[f++]);
}
void display(void) {
  int i;
  if (f == -1 || f > r) {
    printf("Queue Empty\n");
    return;
  }
  printf("Queue: ");
  for (i = f; i <= r; i++)
    printf("%d ", q[i]);
  printf("\n");
}
int main(void) {
  int choice, value;
  printf("Name: G PRASANNA\nUSN: 1WN25CS078\n\n");
  while (1) {
    printf("\n----- QUEUE USING ARRAY -----\n");
    printf("1. Insert\n2. Delete\n3. Display\n4. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Enter value: ");
      scanf("%d", &value);
      insert(value);
      break;
    case 2:
      deleteq();
      break;
    case 3:
      display();
      break;
    case 4:
      return 0;
    default:
      printf("Invalid choice\n");
    }
  }
}
