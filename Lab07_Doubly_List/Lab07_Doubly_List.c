#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *prev, *next;
} Node;
Node *add(Node *h, int x) {
  Node *n = malloc(sizeof(Node)), *p;
  n->data = x;
  n->next = 0;
  n->prev = 0;
  if (!h)
    return n;
  p = h;
  while (p->next)
    p = p->next;
  p->next = n;
  n->prev = p;
  return h;
}
Node *insertleft(Node *h, int key, int x) {
  Node *p = h, *n;
  while (p && p->data != key)
    p = p->next;
  if (!p)
    return h;
  n = malloc(sizeof(Node));
  n->data = x;
  n->prev = p->prev;
  n->next = p;
  if (p->prev)
    p->prev->next = n;
  else
    h = n;
  p->prev = n;
  return h;
}
Node *del(Node *h, int key) {
  Node *p = h;
  while (p && p->data != key)
    p = p->next;
  if (!p)
    return h;
  if (p->prev)
    p->prev->next = p->next;
  else
    h = p->next;
  if (p->next)
    p->next->prev = p->prev;
  free(p);
  return h;
}
void show(Node *h) {
  printf("Doubly List: ");
  while (h) {
    printf("%d ", h->data);
    h = h->next;
  }
  printf("\n");
}
int main(void) {
  Node *head = NULL;
  int choice, value, key;
  printf("Name: G PRASANNA\nUSN: 1WN25CS078\n\n");
  while (1) {
    printf("\n----- DOUBLY LINKED LIST -----\n");
    printf("1. Add node\n2. Insert left of value\n3. Delete by value\n4. "
           "Display\n5. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Enter value: ");
      scanf("%d", &value);
      head = add(head, value);
      break;
    case 2:
      printf("Enter key and new value: ");
      scanf("%d%d", &key, &value);
      head = insertleft(head, key, value);
      break;
    case 3:
      printf("Enter value to delete: ");
      scanf("%d", &key);
      head = del(head, key);
      break;
    case 4:
      show(head);
      break;
    case 5:
      return 0;
    default:
      printf("Invalid choice\n");
    }
  }
}
