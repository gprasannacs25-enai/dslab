#include <stdio.h>
#define MAX 5
int q[MAX], f = -1, r = -1;
void insert(int x) {
  if ((r + 1) % MAX == f)
    printf("Circular Queue Overflow\n");
  else {
    if (f == -1)
      f = 0;
    r = (r + 1) % MAX;
    q[r] = x;
  }
}
void deleteq(void) {
  if (f == -1)
    printf("Circular Queue Empty\n");
  else {
    printf("Deleted: %d\n", q[f]);
    if (f == r)
      f = r = -1;
    else
      f = (f + 1) % MAX;
  }
}
void display(void) {
  int i;
  if (f == -1) {
    printf("Circular Queue Empty\n");
    return;
  }
  printf("Circular Queue: ");
  for (i = f;; i = (i + 1) % MAX) {
    printf("%d ", q[i]);
    if (i == r)
      break;
  }
  printf("\n");
}
int main(void) {
  int choice, value;
  printf("Name: G PRASANNA\nUSN: 1WN25CS078\n\n");
  while (1) {
    printf("\n----- CIRCULAR QUEUE -----\n");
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
