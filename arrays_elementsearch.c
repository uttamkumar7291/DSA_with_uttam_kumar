
//----------------------------------------------------code with uttam kumar-----------------------------------------------------------------------
// LAB WORK
// Element Found at index in arreays
/*
#include <stdio.h>
void main()
{
  int A[20], n, ele;
  int i;
  printf("Wellcome to code with uttam kumar :\n ");
  printf("Enter size of arrys: ");
  scanf("%d", &n);

  for (i = 0; i < n; i++)
  {
    printf("\n3Enter arrys elements: ");
    scanf("%d", &A[i]);
  }
  printf("\nArrays is: ");

  for (i = 0; i < n; i++)
    printf("%d\t", A[i]);
  printf("Enter element to be search  = ");
  scanf("%d", &ele);
  for (i = 0; i < n; i++)
    if (A[i] == ele)
      break;

  if (i == n)
    printf("Element not found: ");
  else
    printf("Element found at index = %d", i);
  getchar();
}*/

//--------------------------------------------------------Code with uttam kumar-------------------------------------------------------------------
// LAB

// Element Found at index in arreays
#include <stdio.h>

void main()
{
  int A[20], n, ele;
  int id, i;

  void read_arr(int[], int);
  void display(int[], int);
  int LSearch(int[], int, int);

  printf("\nEnter size of array: ");
  scanf("%d", &n);
  printf("\n");

  read_arr(A, n);
  display(A, n);

  printf("\nEnter element to search: ");
  scanf("%d", &ele);
  id = LSearch(A, n, ele);

  if (id == -1)
    printf("Element not found");
  else
    printf("Element found at index %d", id);
}
// input  arrays elemtent
void read_arr(int A[], int n)
{
  int i;
  for (i = 0; i < n; i++)
  {
    printf("Enter array element: ");
    scanf("%d", &A[i]);
  }
}

void display(int A[], int n)
{
  int i;
  printf("\nArray is: ");
  for (i = 0; i < n; i++)
    printf("%d\t", A[i]);
}

int LSearch(int A[], int n, int ele)
{
  int i;
  for (i = 0; i < n; i++)
    if (A[i] == ele)
      return (i);

  return (-1);
}
