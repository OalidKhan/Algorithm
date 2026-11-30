#include <bits/stdc++.h>
using namespace std;

#define WHITE 0
#define GRAY 1 
#define BLACK 2

#define MAX 100

void BFS(int graph[MAX][MAX], int V, int start){
    int color[MAX];
    int distance[MAX];
    int parant[MAX];
    
    for(int i=0 ; i<V ; i++){
        color[i] = WHITE;
        distance[i] = INT_MAX;
        parant[i] = -1;
    }
    
    color[start] = GRAY;
    distance[start] = 0;
    
    int Q[MAX];
    int front = 0, rare = 0;
    
    Q[rare++] = start;
    
    while(front < rare){
        int u = Q[front++];
        cout << u << " ";
        for(int v=0 ; v<V ; v++){
            if(graph[u][v] == 1 && color[v] == WHITE){
                color[v] = GRAY;
                distance[v] = distance[u] + 1;
                parant[v] = u;
                Q[rare++] = v;
            }
        }
        color[u] = BLACK;
    }
}

int main() {
    int graph[MAX][MAX] = {0};
    cout << "Enter vertices and edges number: ";
    int V,E;
    cin >> V >> E;
    cout << "Enter edges:\n";
    for(int i=0 ; i<E ; i++){
        int u,v;
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }
    
    int start;
    cout << "Enter source vertex: ";
    cin >> start;
    
    BFS(graph, V, start);
    
    return 0;
}
