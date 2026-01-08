// code with Er. uttam kumar...
//  LAB 1: CREATE STACK USING ARRAY
//-----------------------------------------------code with Er. uttam kumar-----------------------------------------------
/*
#include <stdio.h>
#include <stdlib.h>

struct stack
{
  int size;
  int top;
  int *arr;
};

int isEmpty(struct stack *ptr)
{
  if (ptr->top == -1)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

int isFull(struct stack *ptr)
{
  if (ptr->top == ptr->size - 1)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void push(struct stack *ptr, int val)
{
  if (isFull(ptr))
  {
    printf("Stack Overflow! Cannot push %d to the stack\n", val);
  }
  else
  {
    ptr->top++;
    ptr->arr[ptr->top] = val;
  }
}

int pop(struct stack *ptr)
{
  if (isEmpty(ptr))
  {
    printf("Stack Underflow! Cannot pop from the stack\n");
    return -1;
  }
  else
  {
    int val = ptr->arr[ptr->top];
    ptr->top--;
    return val;
  }
}

int main()
{
  struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
  sp->size = 10;
  sp->top = -1;
  sp->arr = (int *)malloc(sp->size * sizeof(int));
  printf("Stack has been created successfully\n");

  return 0;
}*/

// LAB 2: IMPLEMENT STACK USING ARRAY
// -----------------------------------------------------code with Er. uttam kumar------------------------------------------------------------------
/*
#include <stdio.h>
#define MAX 5 // Maximum size of stack

int TOP = -1; // Global variable to keep track of top

// Function declarations prototypes
void Push(int A[], int item);
void Pop(int A[]);
void Display(int A[]);
int isFull(int A[]);
int isEmpty(int A[]);

int main()
{
  int A[MAX], ch, item; // ch means choice

  do
  {
    printf("\n--- Stack Menu ---\n");
    printf("1. Push\n");
    printf("2. Pop\n");
    printf("3. Display\n");
    printf("4. Check if Full\n");
    printf("5. Check if Empty\n");
    printf("6. Exit\n");

    printf("Enter your choice: ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1:
      printf("Enter element to push: ");
      scanf("%d", &item);
      Push(A, item);
      break;

    case 2:
      Pop(A);
      break;

    case 3:
      Display(A);
      break;

    case 4:
      if (isFull(A))
        printf("Stack is full\n");
      else
        printf("Stack is not full\n");
      break;

    case 5:
      if (isEmpty(A))
        printf("Stack is empty\n");
      else
        printf("Stack is not empty\n");
      break;

    case 6:
      printf("Exiting program...\n");
      break;

    default:
      printf("Invalid choice! Try again.\n");
    }
  } while (ch != 6); // Loop until user chooses Exit

  return 0;
}

// Function to push element
void Push(int A[], int item)
{
  if (TOP == MAX - 1)
  {
    printf("Stack Overflow! Cannot push %d\n", item);
  }
  else
  {
    TOP++;
    A[TOP] = item;
    printf("%d pushed to stack\n", item);
  }
}

// Function to pop element
void Pop(int A[])
{
  if (TOP == -1)
  {
    printf("Stack Underflow! Nothing to pop\n");
  }
  else
  {
    printf("%d popped from stack\n", A[TOP]);
    TOP--;
  }
}

// Function to display stack
void Display(int A[])
{
  if (TOP == -1)
  {
    printf("Stack is empty\n");
  }
  else
  {
    printf("Stack elements: ");
    for (int i = 0; i <= TOP; i++)
    {
      printf("%d ", A[i]);
    }
    printf("\n");
  }
}

// Function to check if stack is full
int isFull(int A[])
{
  return (TOP == MAX - 1);
}

// Function to check if stack is empty
int isEmpty(int A[])
{
  return (TOP == -1);
}*/
// LAB 3: IMPLEMENT STACK USING ARRAY
//------------------------------------------------------------code with Er. uttam kumar----------------------------------------------------
/*
#include <stdio.h> //codewith Er. uttam kumar
#define MAX 20
int TOP = -1;

void main()
{
  int s[MAX], x;
  int n = 5, i;
  void push(int[], int); // Function prototypes
  int pop(int[]);
  void Display(int[]);
  system("cls");              // use in turbo c clrscr();

  for (int i = 0; i < n; i++) // Input and push

  {
    printf("\nEnter element: ");
    scanf("%d", &x);
    push(s, x);
    Display(s);
  }
  for (int i = 0; i < n; i++) // Pop and display
  {
    x = pop(s);
    printf("\n popped element = %d", x);
    Display(s);
  }
  getchar();
}
void push(int s[], int x)
{
  if (TOP >= MAX - 1)
  {
    printf("STACK IS FULL");
  }
  else
  {
    TOP = TOP + 1;
    s[TOP] = x;
  }
}
int pop(int s[])
{
  int x;
  if (TOP == -1)
  {
    printf("stack is empaty");
  }
  else
  {
    x = s[TOP];
    TOP = TOP - 1;
  }
  return (x);
}
void Display(int s[])
{
  int i;
  printf("\n stack is: ");
  for (int i = 0; i <= TOP; i++)
    printf("%d\t", s[i]);
}*/

// LAB 4: IMPLEMENT STACK USING ARRAYS
//-------------------------------------------------------------code with Er. uttam kumar---------------------------------------------
#include <stdio.h>
#define MAX 5 // # is macro preprocessor

typedef enum
{
  false,
  true
} boolean; // user defined data type

int Top = -1; // Global variable for top of stack

// Function declarations
void Push(int S[], int x);
int Pop(int S[]);
void Display(int S[]);
boolean isFull();
boolean isEmpty();

void main()
{
  int S[MAX], x, ch;

  do
  {
    printf("\n1: Push\n2: Pop\n3: Display\n4: Exit\n5: isFull\n6: isEmpty\n");
    printf("Enter your choice: ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1:
      printf("Enter number to push: ");
      scanf("%d", &x);
      Push(S, x);
      break;

    case 2:
      x = Pop(S);
      if (x != -1)
        printf("Popped element = %d\n", x);
      break;

    case 3:
      Display(S);
      break;

    case 4:
      printf("Exiting program...\n");
      break;

    case 5:
      if (isFull())
        printf("Stack is FULL!\n");
      else
        printf("Stack is NOT FULL!\n");
      break;

    case 6:
      if (isEmpty())
        printf("Stack is EMPTY!\n");
      else
        printf("Stack is NOT EMPTY!\n");
      break;

    default:
      printf("Invalid choice!\n");
    }

  } while (ch != 6); // Repeat until user chooses Exit
}

// Function to push element
void Push(int S[], int x)
{
  if (Top >= MAX - 1)
  {
    printf("Stack is FULL!\n");
  }
  else
  {
    Top++;
    S[Top] = x;
  }
}

// Function to pop element
int Pop(int S[])
{
  if (Top == -1)
  {
    printf("Stack is EMPTY!\n");
    return -1;
  }
  else
  {
    return S[Top--];
  }
}

// Function to display stack
void Display(int S[])
{
  if (Top == -1)
  {
    printf("Stack is EMPTY!\n");
  }
  else
  {
    int i;
    printf("Stack elements are: ");
    for (i = 0; i <= Top; i++)
    {
      printf("%d ", S[i]);
    }
    printf("\n");
  }
}

boolean isFull()
{
  if (Top == MAX - 1)
    return true;
  else
    return false;
}

boolean isEmpty()
{
  if (Top == -1)
    return true;
  else
    return false;
}