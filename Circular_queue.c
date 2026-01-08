#include <stdio.h>
#define MAX 5
// LAB
// circular queue implementaion using arrays
//---------------------------------------------------code with uttam kumar--------------------------------------------------------------

int f = -1;
int r = -1;

typedef enum
{
  false,
  true
} boolean;

void circularenqueue(int q[], int x);
int circulardequeue(int q[]);
void circularDisplay(int q[]);
boolean isFull();
boolean isEmpty();

int main()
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
      circularenqueue(q, x);
      break;

    case 2:
      x = circulardequeue(q);
      if (x != -1)
        printf("Dequeued element = %d\n", x);
      break;

    case 3:
      circularDisplay(q);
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

void circularDisplay(int q[])
{
  int i;
  if (f == -1)
    printf("Queue is empty");
  else
  {
    int i = f;
    while (i != r)
    {
      printf("%d\t", q[i]);
      i = (i + 1) % MAX;
    }
    printf("%d", q[i]);
  }
}

void circularenqueue(int q[], int x)
{
  if ((f == 0 && (r == MAX - 1)))
    printf("queue is full : ");
  else
  {
    if (f == -1)
      f = r = 0;
    else if (r == MAX - 1)
      r = 0;
    else
      r++;
    q[r] = x;
  }
}

int circulardequeue(int q[])
{
  int x;
  if (f == -1)
    printf("Queue is empty : ");
  else
  {
    x = q[f];
    if (f == r)
    {
      f = r = -1;
    }
    else
    {
      if (f == MAX - 1)
        f = 0;
      else
        f = f + 1;
    }
    return x;
  }
}
boolean isFull()
{
  return ((r == MAX - 1));
}

boolean isEmpty()
{
  return (f == -1);
}
