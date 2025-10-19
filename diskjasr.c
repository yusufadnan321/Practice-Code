#include <stdio.h>
#define infinity 9999
#define v 5

int mindistance(int dist[], int visited[]){
    int min=infinity, min_index;

    for(int i=0; i<v;i++){
        if(visited[i]==0 && dist[i] <min){
            min=dist[i];
            min_index=i;
        }
    }
    return min_index;
}

void dijkstra(int mat[v][v], int src){
    int dist[v];
    int visited[v]={0};

    for(int i=0; i<v;i++)
      dist[i]=infinity;

      dist[src]=0;

      for(int count=0; count<v-1;count++){
          int u=mindistance(dist, visited);

          visited[u]=1;

          for(int j=0;j<v;j++){
              if(!visited[j] && mat[u][j] && dist[u]!=infinity
                 && dist[u]+mat[u][j]<dist[j]){
                     dist[j]=mat[u][j]+dist[u];
                 }
          }
      }
          printf("Vertex \t Distance from Source\n");
    for (int i = 0; i < v; i++)
        printf("%d \t %d\n", i, dist[i]);
}


int main(){
    int mat[v][v]={
        {0, 4, 0, 0, 0},
        {4, 0, 8, 0, 0},
        {0, 8, 0, 7, 2},
        {0, 0, 7, 0, 9},
        {0, 0, 2, 9, 0}
    };
    dijkstra(mat,0);
    return 0;
}
