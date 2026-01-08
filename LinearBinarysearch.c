#include <stdio.h>
/*
// ------------------------------------------------------code with er.uttam kumar----------------------------------------------

//Linear search........
//unsorted arrays for linear search......

int linearsearch (int arr[], int size,int element){
  for(int i=0;i<=size;i++){
    if(arr[i]==element){
      return i;
    }
  }
  return -1;
}


int main(){
  int arr[]={1,3,5,7,9,10};
  int size = sizeof(arr)/sizeof(int);
  int element = 5;
  int searchindex = linearsearch(arr, size, element);
  printf("Element %d found at index %d\n", element , searchindex);
  return 0;


}
*/

// Binary search........
// sorted arrays for binary search ........

int Binarysearch(int arr[], int size, int element)
{
  int low = 0, high = size - 1, mid;

  while (low <= high)
  {
    mid = (low + high) / 2;

    if (arr[mid] == element)
    {
      return mid; // found
    }
    if (arr[mid] < element)
    {
      low = mid + 1;
    }
    else
    {
      high = mid - 1;
    }
  }
  return -1; // not found
}

int main()
{
  int arr[] = {1, 3, 5, 7, 9, 10};
  int size = sizeof(arr) / sizeof(int);
  int element = 9;
  int searchindex = Binarysearch(arr, size, element);

  if (searchindex != -1)
  {
    printf("The element %d found at index %d\n", element, searchindex);
  }
  else
  {
    printf("The element %d not found\n", element);
  }

  return 0;
}