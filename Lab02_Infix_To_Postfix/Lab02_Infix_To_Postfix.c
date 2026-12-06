#include <ctype.h>
#include <stdio.h>
#include <string.h>
#define MAX 100
int prec(char c) {
  if (c == '+' || c == '-')
    return 1;
  if (c == '*' || c == '/')
    return 2;
  return 0;
}
int main(void) {
  char in[] = "A+B*(C-D)/E", st[MAX], out[MAX];
  int choice, top, k, i;
  printf("Name: G PRASANNA\nUSN: 1WN25CS078\n\n");
  while (1) {
    printf("\n----- INFIX TO POSTFIX -----\n");
    printf("1. Convert sample expression\n2. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      top = -1;
      k = 0;
      printf("Infix: %s\n", in);
      for (i = 0; in[i]; i++) {
        char c = in[i];
        if (isalnum((unsigned char)c))
          out[k++] = c;
        else if (c == '(')
          st[++top] = c;
        else if (c == ')') {
          while (top >= 0 && st[top] != '(')
            out[k++] = st[top--];
          if (top >= 0)
            top--;
        } else {
          while (top >= 0 && prec(st[top]) >= prec(c))
            out[k++] = st[top--];
          st[++top] = c;
        }
      }
      while (top >= 0)
        out[k++] = st[top--];
      out[k] = '\0';
      printf("Postfix: %s\n", out);
      break;
    case 2:
      return 0;
    default:
      printf("Invalid choice\n");
    }
  }
}
