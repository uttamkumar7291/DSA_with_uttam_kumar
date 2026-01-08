#include <stdio.h>
//-----------------------------------code with Er. uttam kumar--------------------------------------------------------------------------
//Bubble Sort : Bubble Sort keeps bubbling the biggest number to the end one by one.
/*
#.--->Step-by-Step Explanation--->
1. Start from the first element.
2. Compare it with the next element.
3. If the first one is greater, swap them.
4. Move to the next pair and repeat.
5. After the first pass, the largest element will be at the end.
6. Repeat the process for the remaining elements, excluding the last sorted one.
7. Continue until no swaps are needed (array is sorted).
*/
void printArray(int *A, int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%d ", A[i]);
  }
  printf("\n");
}
void bubbleSort(int *A, int n)
{
  int temp;
  for (int i = 0; i < n - 1; i++)
  {
    printf("working on pass number %d\n", i+1);
    for (int j = 0; j < n - 1 - i; j++)
    {
      if (A[j] > A[j + 1])
      {       
        temp = A[j];
        A[j] = A[j + 1];
        A[j + 1] = temp;
      }
      
    }
  }
}

void bubbleSortAdaptive(int *A, int n)
{ 
  int temp;
  int isSorted = 0;
  for (int i = 0; i < n - 1; i++)
  {
    printf("working on pass number %d\n", i+1);
    isSorted = 1;
    for (int j = 0; j < n - 1 - i; j++)
    {
      if (A[j] > A[j + 1])
      {
        // swap
        temp = A[j];
        A[j] = A[j + 1];
        A[j + 1] = temp;
        isSorted = 0;
      }
    }
    if (isSorted)
    {
        printf("Array is already sorted. Stopping early.\n");
        break;
    }
  }
}

int main()
{
  int n;
  printf("enter the size of array: ");
  scanf("%d", &n);
  int A[n];
  for(int i = 0 ; i < n; i++) {
    printf("enter the array element: ");
    scanf("%d", &A[i]);
  }
  
  printf("Original array: ");
  printArray(A, n);

  bubbleSort(A, n);
  printf("Normal Bubble Sort: ");
  printArray(A, n);

  bubbleSortAdaptive(A, n);
  printf("Adaptive Bubble Sort: ");
  printArray(A, n);

  return 0;
}