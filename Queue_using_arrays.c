#include <stdio.h>
#define MAX 5
// LAB
// Queue implementation using arrays
//--------------------------------------------code with uttam kumar----------------------------------------------------
int front = -1;
int rear = -1;

typedef enum
{
  false,
  true
} boolean;

void enqueue(int q[], int x);
int dequeue(int q[]);
void Display(int q[]);
boolean isFull();
boolean isEmpty();

void main()
{
  int q[MAX], x, ch;
  do
  {
    printf("\n1: Enqueue\n2: Dequeue\n3: Display\n4: Exit\n5: isFull\n6: isEmpty\n");
    printf("Enter your choice: ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1:
      printf("Enter number to enqueue: ");
      scanf("%d", &x);
      enqueue(q, x);
      break;

    case 2:
      x = dequeue(q);
      if (x != -1)
        printf("Dequeued element = %d\n", x);
      break;

    case 3:
      Display(q);
      break;

    case 4:
      printf("Exiting program...\n");
      break;

    case 5:
      if (isFull())
        printf("Queue is FULL!\n");
      else
        printf("Queue is NOT FULL!\n");
      break;

    case 6:
      if (isEmpty())
        printf("Queue is EMPTY!\n");
      else
        printf("Queue is NOT EMPTY!\n");
      break;

    default:
      printf("Invalid choice!\n");
    }

  } while (ch != 4); // stop at Exit
  return 0;
}

void Display(int q[])
{
  if (front == -1)
  {
    printf("Queue is EMPTY!\n");
  }
  else
  {
    for (int i = front; i <= rear; i++)
    {
      printf("%d ", q[i]);
    }
    printf("\n");
  }
}

void enqueue(int q[], int x)
{
  if (isFull())
  {
    printf("Queue is FULL!\n");
  }
  else
  {
    if (front == -1)
      front = rear = 0;
    else
      rear = rear + 1;
    q[rear] = x;
  }
}

int dequeue(int q[])
{
  if (isEmpty())
  {
    printf("Queue is EMPTY!\n");
    return -1;
  }
  int x = q[front];
  if (front == rear)
    front = rear = -1;
  else
    front = front + 1;
  return x;
}

boolean isFull()
{
  return (rear == MAX - 1);
}

boolean isEmpty()
{
  return (front == -1);
}
