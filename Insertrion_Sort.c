#include <stdio.h>
//-----------------------------------code with Er. uttam kumar-----------------------------------------------------------------------
// Insertion Sort : Insertion Sort is a simple sorting algorithm that works like how we arrange playing cards in our hands.
/*
#.---->Concept Step-by-Step:--->
1. Assume the first element is already sorted.
2. Pick the next element.
3. Compare it with all the elements in the sorted part (to its left).
4. Shift all larger elements one position to the right.
5. Insert the picked element into the correct position.
6. Repeat for all elements until the whole array is sorted.
*/
void printArray(int *A, int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%d ", A[i]);
  }
  printf("\n");
}

void insertionSort(int *A, int n)
{
  int key, j;
  // Loop for passes
  for (int i = 0; i <= n - 1; i++)
  {

    key = A[i];
    j = i - 1;
    // Loop for each pass
    while (j >= 0 && A[j] > key)
    {
      A[j + 1] = A[j];
      j--;
    }
    A[j + 1] = key;
  }
}

int main()
{
  int A[] = {54 ,12 ,65, 7, 23, 9};
  int n = 6;
  printArray(A, n);
  insertionSort(A, n);
  printf("Inserstion_sorting of given data--->\n");
  printArray(A, n);
  return 0;
}

// Dry run of Insertion Sort on the array A[] = {12, 54, 65, 07, 23, 09}

// -1   0    1   2   3   4   5
//      12,| 54, 65, 07, 23, 09 --> i=1, key=54, j=0
//      12,| 54, 65, 07, 23, 09 --> 1st pass done (i=1)!

//      12, 54,| 65, 07, 23, 09 --> i=2, key=65, j=1
//      12, 54,| 65, 07, 23, 09 --> 2nd pass done (i=2)!

//      12, 54, 65,| 07, 23, 09 --> i=3, key=7, j=2
//      12, 54, 65,| 65, 23, 09 --> i=3, key=7, j=1
//      12, 54, 54,| 65, 23, 09 --> i=3, key=7, j=0
//      12, 12, 54,| 65, 23, 09 --> i=3, key=7, j=-1
//      07, 12, 54,| 65, 23, 09 --> i=3, key=7, j=-1--> 3rd pass done (i=3)!

// Fast forwarding and 4th and 5th pass will give:
//      07, 12, 54, 65,| 23, 09 --> i=4, key=23, j=3
//      07, 12, 23, 54,| 65, 09 --> After the 4th pass

//      07, 12, 23, 54, 65,| 09 --> i=5, key=09, j=4
//      07, 09, 12, 23, 54, 65| --> After the 5th pass
