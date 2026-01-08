
// LAB solving postfix expression.....
//-----------------------------------------------------code with uttam kumar-------------------------------------------------------------------
/*#include <stdio.h>
#define SIZE 50

int TOP = -1;
void push(int S[], int x);
int pop(int S[]);

void main()
{
  char PO[50], ch;
  int S[50], e, a, b, c, result;

  printf("Enter Postfix Expression: ");
  scanf("%s", PO);
  // gets(PO);

  int i = 0;
  while (PO[i] != '\0')
  {
    ch = PO[i];
    if ((ch >= '0') && (ch <= '9'))
    {
      e = ch - '0';
      push(S, e);
    }
    else
    {
      a = pop(S); // second operand
      b = pop(S); // first operand
      switch (ch)
      {
      case '+':
        c = b + a;
        break;
      case '-':
        c = b - a;
        break;
      case '*':
        c = b * a;
        break;
      case '/':
        c = b / a;
        break;
      }
      push(S, c);
    }
    i++;
  }
  result = pop(S);
  printf("Result = %d", result);
}
void push(int S[], int x)
{
  ++TOP;
  S[TOP] = x;
}

int pop(int S[])
{
  return S[TOP--];
}*/

// Task LAB SOLVE INFIX TO POST FIX EXPRESSION....
//---------------------------------------------code with uttam kumar-------------------------------------------------------------------------------
#include <stdio.h>
#define MAX 50

int top = -1;
char stack[MAX];

int isEmpty()
{
  return (top == -1);
}

int isFull()
{
  return (top == MAX - 1);
}

void push(char val)
{
  if (isFull())
  {
    printf("Stack Overflow! Cannot push %c\n", val);
  }
  else
  {
    stack[++top] = val;
  }
}

char pop()
{
  if (isEmpty())
  {
    printf("Stack Underflow! Cannot pop\n");
    return -1;
  }
  else
  {
    return stack[top--];
  }
}

char stackTop()
{
  return stack[top];
}

int precedence(char ch)
{
  if (ch == '*' || ch == '/')
    return 3;
  else if (ch == '+' || ch == '-')
    return 2;
  else
    return 0;
}

int isOperator(char ch)
{
  return (ch == '+' || ch == '-' || ch == '*' || ch == '/');
}

void main()
{
  char infix[MAX], postfix[MAX];
  int i = 0, j = 0;

  system("cls");
  // clrscr(); // use in turbo c
  printf("Enter  the Infix Expression: ");
  scanf("%s", infix);

  while (infix[i] != '\0')
  {
    if (!isOperator(infix[i]) && infix[i] != '(' && infix[i] != ')')
    {
      postfix[j++] = infix[i++];
    }
    else if (infix[i] == '(')
    {
      push(infix[i]);
      i++;
    }
    else if (infix[i] == ')')
    {
      while (!isEmpty() && stackTop() != '(')
      {
        postfix[j++] = pop();
      }
      pop(); // remove '('
      i++;
    }
    else
    {
      while (!isEmpty() && precedence(infix[i]) <= precedence(stackTop()))
      {
        postfix[j++] = pop();
      }
      push(infix[i]);
      i++;
    }
    }

  while (!isEmpty())
  {
    postfix[j++] = pop();
  }
  postfix[j] = '\0';

  printf("\nInfix   : %s", infix);
  printf("\nPostfix : %s", postfix);

  getchar();
  // getch(); // use in turbo c
}
