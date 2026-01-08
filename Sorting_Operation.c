#include <stdio.h>
//-------------------------------------code with Er. uttam kumar-----------------------------------------------------------------------
// Sorting Operations Menu- Driven Program
void printArray(int *A, int n);
void bubbleSort(int *A, int n);
void bubbleSortAdaptive(int *A, int n);
void insertionSort(int *A, int n);
void quickSort(int A[], int low, int high);
void mergeSort(int A[], int low, int high);
void selectionSort(int *A, int n);
void merge(A, mid, low, high);



void main()
{
  int ch, n;
      printf("Enter the size of array: ");
      scanf("%d", &n);
    int A[n];
    for (int i = 0; i < n; i++)
    {
      printf("Enter array element %d: ", i + 1);
      scanf("%d", &A[i]);
    }
  do
  {
    printf("\nSorting Operations Menu:\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("3. Insertion Sort\n");
    printf("4. Quick Sort\n");
    printf("5. Merge Sort\n");
    printf("6. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &ch);


    switch (ch)
    {
    case 1:     
      printf("Bubble Sort selected.\n");
      printf("Original array: ");
      printArray(A, n); 

      bubbleSort(A, n);
      printf("Normal Bubble Sort: ");
      printArray(A, n);
      break;
    case 2:      
      printf("Selection Sort selected.\n");
      printArray(A, n);
      selectionSort(A, n);
      printf("selection sorting of given data--->\n");
      printArray(A, n);
      break;
    case 3:      
      printf("Insertion Sort selected.\n");
      printf("Original array: ");
      printArray(A, n);
      insertionSort(A, n);
      printArray(A, n);
      break;
    case 4:      
      printf("Quick Sort selected.\n");
      printf("Original array: ");
      printArray(A, n);
      quickSort(A, 0, n - 1);
      printArray(A, n);
      break;
    case 5:      
      printf("Merge Sort selected.\n");
      printf("Original array: ");
      printArray(A, n);
      mergeSort(A, 0, 6);
      printArray(A, n);
      break;   
    case 6:
      printf("Exiting...\n");
      break;
    default:
      printf("Invalid choice. Please try again.\n");
    }
  } while (ch != 6);
}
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
    printf("working on pass number %d\n", i + 1);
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


void insertionSort(int *A, int n)
{
  int key, j;
  // Loop for passes
  for (int i = 1; i <= n - 1; i++)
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
void selectionSort(int *A, int n)
{
  int indexOfMin, temp;
  printf("Running Selection sort...\n");
  for (int i = 0; i < n - 1; i++)
  {
    indexOfMin = i;
    for (int j = i + 1; j < n; j++)
    {
      if (A[j] < A[indexOfMin])
      {
        indexOfMin = j;
      }
    }
    // Swap A[i] and A[indexOfMin]
    temp = A[i];
    A[i] = A[indexOfMin];
    A[indexOfMin] = temp;
  }
}
int partition(int A[], int low, int high)
{
    int pivot = A[low];
    int i = low + 1;
    int j = high ;
    int temp ;
  
    do
    {
        while (A[i] <= pivot)
        {
            i++;
        }

        while (A[j] > pivot)
        {
            j--;
        }

        if (i < j)
        {
            temp = A[i];
            A[i] = A[j];
            A[j] = temp;
        }
    } while (i < j);

    // Swap A[low] and A[j]
    temp = A[low];
    A[low] = A[j];
    A[j] = temp;
    return j;
} 
void quickSort(int A[], int low, int high){
    int partitionIndex; // Index of pivot after partition

    if (low < high)
    {
        partitionIndex = partition(A, low, high); 
        quickSort(A, low, partitionIndex - 1);  // sort left subarray 
        quickSort(A, partitionIndex + 1, high); // sort right subarray
    }
}
void mergeSort(int A[], int low, int high)
{
  int mid;
  if (low < high)
  {
    mid = (low + high) / 2;      
    mergeSort(A, low, mid);
    mergeSort(A, mid + 1, high);
    merge(A, mid, low, high);
  }
}

void merge(int A[], int mid, int low, int high)
{
  int i, j, k, B[100];
  i = low;
  j = mid + 1;
  k = low;

  while (i <= mid && j <= high)
  {
    if (A[i] < A[j])
    {
      B[k] = A[i];
      i++;
      k++;
    }
    else
    {
      B[k] = A[j];
      j++;
      k++;
    }
  }
  while (i <= mid)
  {
    B[k] = A[i];
    k++;
    i++;
  }
  while (j <= high)
  {
    B[k] = A[j];
    k++;
    j++;
  }
  for (int i = low; i <= high; i++)
  {
    A[i] = B[i];
  }
}