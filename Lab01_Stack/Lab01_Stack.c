#include <stdio.h>
#define MAX 5
int stack[MAX], top = -1;
void push(int x) {
  if (top == MAX - 1)
    printf("Stack Overflow\n");
  else
    stack[++top] = x;
}
void pop(void) {
  if (top == -1)
    printf("Stack Underflow\n");
  else
    printf("Popped: %d\n", stack[top--]);
}
void display(void) {
  int i;
  if (top == -1) {
    printf("Stack is empty\n");
    return;
  }
  printf("Stack: ");
  for (i = top; i >= 0; i--)
    printf("%d ", stack[i]);
  printf("\n");
}
int main(void) {
  int choice, value;
  printf("Name: G PRASANNA\nUSN: 1WN25CS078\n\n");
  while (1) {
    printf("\n----- STACK USING ARRAY -----\n");
    printf("1. Push\n2. Pop\n3. Display\n4. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Enter value: ");
      scanf("%d", &value);
      push(value);
      break;
    case 2:
      pop();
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
