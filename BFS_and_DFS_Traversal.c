#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
//-----------------------------------code with Er. uttam kumar-----------------------------------------------------------------------
// BFS and DFS Traversal of a Graph using Adjacency Matrix Representation
//time complexity: O(V+E) where V is number of vertices and E is number of edges
int visited[10], f = -1, r = -1;

void enque(int Q[], int v)
{
    if (f == -1)
        f = r = 0;
    else
        r++;
    Q[r] = v;
}

int isempty()   
{
    if (f == -1)
        return 1;
    else
        return 0;
}

int deque(int Q[])
{
    int x;
    x = Q[f];
    if (f == r)
        f = r = -1;
    else
        f++;
    return (x);
}

void BFS(int A[][10], int n, int u)
{
    int w, i, j, Q[10];
    visited[u] = 1;
    printf("%d\t", u);
    while (1)
    {
        for (j = 1; j <= n; j++)
        {
            if (A[u][j] == 1)
            {
                w = j;
                if (visited[w] == 0)
                {
                    enque(Q, w);
                    visited[w] = 1;
                    printf("%d\t", w);   
                }
            }
        }
        if (isempty())
            return;
        u = deque(Q);
    }
}

void BFT(int A[10][10], int n)
{
    int i;
    for (i = 1; i <= n; i++)
        visited[i] = 0;
    for (i = 1; i <= n; i++)
        if (visited[i] == 0)
            BFS(A, n, i);
}

void DFS(int A[][10], int n, int u)
{
    int w, j;
    visited[u] = 1;
    printf("%d\t", u);
    for (j = 1; j <= n; j++)
        if (A[u][j] == 1)
        {
            w = j;
            if (visited[w] == 0)
                DFS(A, n, j);
        }
}

void DFT(int A[][10], int n)
{
    int i;
    for (i = 1; i <= n; i++)
        visited[i] = 0;
    for (i = 1; i <= n; i++)
        if (visited[i] == 0)
            DFS(A, n, i);
}

void main()
{
    int i, j, n, Graph[20][20];
    void input(int[][10], int);
    void display(int[][10], int);

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    input(Graph, n);
    display(Graph, n);
    printf("\n BFS is: ");
    BFT(Graph, n);

    printf("\n DFS is: ");
    DFT(Graph, n);
}

void display(int G[][10], int n)
{
    int i, j;
    printf("\nAdjecency matrix representation: \n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
            printf("%3d", G[i][j]);
        printf("\n");
    }
}

void input(int G[][10], int n)
{
    int i, j, a;
    printf("Enter adjecency matrix %d * %d: \n", n, n);
    for (i = 1; i <= n; i++)
    {
        for (j = i; j <= n; j++)
        {
            if (i != j)
            {
                printf("Is there exists edge between %d and %d(1/0): ", i, j);
                scanf("%d", &a);
                G[i][j] = G[j][i] = a;
            }
            else
            {
                G[i][j] = 0;
            }
        }
    }
}

 
    

