#include <stdio.h>
#include <conio.h>
//-----------------------------------------code with uttam kumar----------------------------------------------------------------------------------
// Program to demonstrate Heap Operations: Insertion, Deletion, Heapify, Heap Sort
int h_size = 0;

void insert(int A[], int x);
int delMax(int A[]);
void adjust(int A[], int i, int n);
void heapify(int A[], int n);
void heapSort(int A[]);
void display(int A[], int n);

void main()
{
    int A[50];
    int x, ch1, i;

    do
    {
        printf("\n1. Insertion\n2. delMax\n3. Display\n4. Heap Sort\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch1);

        switch (ch1)
        {
        case 1:
            printf("Enter element to be inserted: ");
            scanf("%d", &x);
            insert(A, x);
            break;

        case 2:
            x = delMax(A);
            if (x != -1)
                printf("Deleted max element: %d\n", x);
            break;

        case 3:
            display(A, h_size);
            break;

        case 4:
            heapSort(A);
            printf("Sorted array is: ");
            for (i = 1; i <= h_size; i++)
                printf("%d ", A[i]);
            printf("\n");
            break;

        case 5:
            printf("Exiting....\n");
            break;

        default:
            printf("Invalid choice\n");
            break;
        }
    } while (ch1 != 5);

    getch();
}

// ------------------------- INSERT FUNCTION -------------------------
void insert(int A[], int x)
{
    int i = ++h_size;
    while ((i > 1) && (A[i / 2] < x))
    {
        A[i] = A[i / 2];
        i = i / 2;
    }
    A[i] = x;
}

// ------------------------- DELETE MAX FUNCTION -------------------------
int delMax(int A[])
{
    int x, n = h_size;
    if (n == 0)
    {
        printf("Heap is empty!\n");
        return -1;
    }

    x = A[1];
    A[1] = A[n];
    h_size--;
    adjust(A, 1, h_size);
    return x;
}

// ------------------------- ADJUST FUNCTION -------------------------
void adjust(int A[], int i, int n)
{
    int j = 2 * i;
    int item = A[i];

    while (j <= n)
    {
        if (j < n && A[j] < A[j + 1])
            j = j + 1;

        if (item >= A[j])
            break;

        A[j / 2] = A[j];
        j = 2 * j;
    }
    A[j / 2] = item;
}

// ------------------------- HEAPIFY FUNCTION o(n) -------------------------
void heapify(int A[], int n)
{
    int i;
    for (i = n / 2; i >= 1; i--)
        adjust(A, i, n);
}

// ------------------------- HEAP SORT FUNCTION -------------------------
void heapSort(int A[])
{
    int n, i, t;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 1; i <= n; i++)
        scanf("%d", &A[i]);

    h_size = n;
    heapify(A, n);

    for (i = n; i >= 2; i--)
    {
        t = A[i];
        A[i] = A[1];
        A[1] = t;
        adjust(A, 1, i - 1);
    }

    printf("Heap sort completed.\n");
    display(A, n);
}

// ------------------------- DISPLAY FUNCTION -------------------------
void display(int A[], int n)
{
    int i;
    if (n == 0)
    {
        printf("Heap is empty!\n");
        return;
    }

    printf("Heap elements: ");
    for (i = 1; i <= n; i++)
        printf("%d ", A[i]);
    printf("\n");
}
