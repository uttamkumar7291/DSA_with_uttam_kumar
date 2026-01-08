#include<stdio.h>
#include<limits.h>
#include<stdlib.h>
//-----------------------------------code with Er. uttam kumar-----------------------------------------------------------------------
// Count Sort : Counting Sort is a non-comparison-based sorting algorithm.
//It sorts elements by counting how many times each distinct element appears in the input array.
//It is mainly used when the range of input numbers (k) is not very large compared to the number of elements (n).
/*
#--->  When to Use Counting Sort

1. The input consists of integers (not floats or strings unless mapped to integers).
2. The range of numbers (max - min) is small.
3. Not suitable when:
4. The numbers are very large or negative without adjustment.
5. The range (k) is much bigger than the number of elements (n).
*/

void printArray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}


int maximum(int A[], int n){
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (max < A[i]){
            max = A[i];
        }
    }
    return max;
    
}
void countSort(int * A, int n){
    int i, j;
    int max = maximum(A, n); 

    int* count = (int *) malloc((max+1)*sizeof(int));
    for (i = 0; i < max+1; i++)
    {
        count[i] = 0; 
    }   
    
    for (i = 0; i < n; i++)
    {
        count[A[i]] = count[A[i]] + 1; 
    }

    i =0; 
    j =0; 

    while(i<= max){
        if(count[i]>0){
            A[j] = i;
            count[i] = count[i] - 1;
            j++;
        }
        else{
            i++;
        }
    } 
}

int main(){
    int A[] = {9, 1, 4, 14, 4, 15, 6};
    int n = 7;
    printArray(A, n);
    countSort(A, n);
    printArray(A, n); 
    return 0;
}