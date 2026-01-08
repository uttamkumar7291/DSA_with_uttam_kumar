#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

void main () {
  int i, j, n, Graph[10][10], dist[10], v = 1 ;
  void input(int Graph[][10], int );
  void display( int Graph[][10], int );
  void sortestpath(int , int [][10], int[], int);
 // clrscr();
  printf("Enter number of vertices : ");
  scanf("%d", &n);
  input(Graph, n);
  display(Graph, n);
  printf("\nEnter source vertices");  
  scanf("%d", &v);
  sortestpath(v, Graph, dist, n);
  for(i = 1; i <= n; i++) {
    printf("\nDistance from source vertex %d to vertex %d is %d", v, i);
    printf("\n", dist[i]);
}
 // getch();
}
void display(int Graph[][10], int n) {
  int i, j;
  printf("\nAd adjacency cost matrix  : \n");
  for(i = 1; i <= n; i++) {
    for(j = 1; j <= n; j++) {
      printf("%d\t", Graph[i][j]);
    }
    printf("\n");
  }
}
void input(int c[][10], int n) {
  int i, j, cs;  
  for(i = 1; i <= n; i++) {
    for(j = 1; j <= n; j++) {
      if(j == 1) {
        c[i][j] = 999;
      }
      else {
        printf("Enter cost from vertex %d to vertex %d : ", i, j);
        scanf("%d", &cs);
        c[i][j] = c[j][i] =  cs;
      }      
    }
  }
}
void sortestpath(int v, int c[][10], int dist[], int n) {
  int i, j, min, w, u;
  int visited[10];
  for(i = 1; i <= n; i++) {
    visited[i] = 0;
    dist[i] = c[v][i];
  }
  visited[v] = 1;
  dist[v] = 0;
  for(int i = 2; i<=n; i++) {
    min = 999;
    for(j = 1; j <= n ; j++) {
      if((visited[j] == 0) && (min>dist[j])) {
        min = dist[j];
        u = j;
      }
    }
    visited[u] = 1;
    for(w = 1; w <= n; w++) {
      if((c[u][w] != 999) && (visited[w] == 0)) {
        if(dist[w] > dist[u] + c[u][w]) 
          dist[w] = dist[u] + c[u][w];
        }
      }
  }
}