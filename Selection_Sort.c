#include<stdio.h>
//-----------------------------------code with Er. uttam kumar-----------------------------------------------------------------------
// Selection Sort : Selection Sort is a simple sorting algorithm that divides the array into a sorted and an unsorted part. 
/* 
#.--->Step-by-Step Working--->
.Divide the array into two parts: 

1.Sorted part (on the left)
2.Unsorted part (on the right)
3.Find the minimum element in the unsorted part.
4.Swap it with the first unsorted element.
5.Move the boundary of the sorted part one step right.
6.Repeat until the entire array is sorted.
*/
void printArray(int *A, int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%d ", A[i]);
  }
  printf("\n");
}

void selectionSort(int *A, int n){
    int indexOfMin, temp;
    printf("Running Selection sort...\n");
    for (int i = 0; i < n-1; i++)
    {
        indexOfMin = i;
        for (int j = i+1; j < n; j++)
        {
            if(A[j] < A[indexOfMin]){
                indexOfMin = j;
            }
        }
        // Swap A[i] and A[indexOfMin]
        temp = A[i];
        A[i] = A[indexOfMin];
        A[indexOfMin] = temp;
    }
}
    // Input Array (There will be total n-1 passes. 5-1 = 4 in this case!)
    //  00  01  02  03  04
    // |03i, 05j=(i+1-->), 02(indexofmin=2), 13, 12       then swap 03 and 02  then i increase by 1

    // After first pass
    //  00  01  02  03  04
    //  02,|05, 03, 13, 12

    // After second pass
    // 00  01  02  03  04
    // 02, 03,|05, 13, 12

    // After third pass
    // 00  01  02  03  04
    // 02, 03, 05,|13, 12

    // After fourth pass
    // 00  01  02  03  04
    // 02, 03, 05, 12,|13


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
    selectionSort(A, n);
    printArray(A, n);
}