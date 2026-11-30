#include<bits/stdc++.h>
using namespace std;

#define WHITE 0
#define GRAY 1
#define BLACK 2

#define MAX 100

int color[MAX];
int distance[MAX];
int parent[MAX];
void DFS_VISIT(int graph[MAX][MAX],int u,int V)
{
    color[u]=GRAY;
    cout<<u << " ";

    for(int v=0; v<V; v++)
    {
        if(graph[u][v]==1 && color[v]==WHITE)
        {
            parent[v]=u;
            DFS_VISIT(graph,v,V);
        }
    }
    color[u]=BLACK;
}

void DFS(int graph[MAX][MAX], int V,int start)
{


    for(int i=0; i<V; i++)
    {
        color[i]= WHITE;
        parent[i]=-1;
    }

    for(int u=0; u<V; u++)
    {
        if(color[u]==WHITE)
        {
            DFS_VISIT(graph,u,V);
        }
    }
}


int main()
{
    int graph[MAX][MAX] = {0};
    cout << " Enter vertices and edges number";
    int V, E;
    cin >> V >> E;
    cout << "Enter Edges ";
    for(int i=0; i<E; i++)
    {
        int u,v;
        cin >> u >>v;
        graph[u][v] = 1;
        graph[v][u] =1;
    }

    int start;
    cout << " Enter source vertex ";
    cin >> start;

    DFS(graph,V,start);
  
    return 0;
}
