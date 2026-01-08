#include <stdio.h>
#include <stdlib.h>
#include <windows.h> // Sleep(), system("cls"), SetConsoleTextAttribute()
//----------------------------------------- Visualization of Heap Sort ------------------------------------------------------------//
// Swap function
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to set console text color
void setColor(int color) {

    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, color);

}

// Print array as tree with all parent nodes red, leaf nodes blue
void printTree(int arr[], int n) {
    int level = 0;
    int i = 0;
    int nextLevel = 1;

    while (i < n) {
        int count = 0;
        int space = (1 << (4 - level)) * 4; // Bigger spacing
        for (int s = 0; s < space; s++) printf(" ");

        while (count < nextLevel && i < n) {
            // Parent node: has at least one child
            if (2*i + 1 < n) {
                setColor(FOREGROUND_RED | FOREGROUND_INTENSITY); // red
            } else {
                setColor(FOREGROUND_BLUE | FOREGROUND_INTENSITY); // leaf blue
            }

            printf("%2d", arr[i]);

            // Reset to default
            setColor(FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);

            for (int s = 0; s < space * 2; s++) printf(" ");
            i++;
            count++;
        }

        printf("\n\n\n");
        level++;
        nextLevel *= 2;
    }
}

// Heapify function
void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n && arr[left] > arr[largest])
        largest = left;
    if(right < n && arr[right] > arr[largest])
        largest = right;

    if(largest != i) {
        swap(&arr[i], &arr[largest]);
        system("cls");
        printf("Heapify swap: %d <-> %d\n\n", arr[i], arr[largest]);
        printTree(arr, n);
        Sleep(1000);
        heapify(arr, n, largest);
    }
}

// HeapSort function
void heapSort(int arr[], int n) {
    for(int i = n/2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for(int i = n-1; i > 0; i--) {
        swap(&arr[0], &arr[i]);
        system("cls");
        printf("Swap root with last element %d\n\n", arr[i]);
        printTree(arr, n);
        Sleep(1);
        heapify(arr, i, 0);
    }
}

// Main function
int main() {
    int arr[] = {12, 11, 13, 5, 6, 7, 20, 1, 3, 9, 15, 8};
    int n = sizeof(arr)/sizeof(arr[0]);

    system("cls");
    printf("Original Heap:\n\n");
    printTree(arr, n);
    Sleep(1);

    heapSort(arr, n);

    system("cls");
    printf("Sorted Array (as tree array representation):\n\n");
    printTree(arr, n);
    return 0;
}
