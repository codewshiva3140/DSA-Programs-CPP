#include <iostream>
using namespace std;

class Graph {
    int adj[10][10];
    int vertices;
    bool visited[10];

public:
    Graph(int v) {
        vertices = v;
        for (int i = 0; i < vertices; i++) {
            visited[i] = false;
            for (int j = 0; j < vertices; j++)
                adj[i][j] = 0;
        }
    }

    void addEdge(int u, int v) {
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    void dfs(int node) {
        visited[node] = true;
        cout << node << " ";

        for (int i = 0; i < vertices; i++) {
            if (adj[node][i] == 1 && !visited[i])
                dfs(i);
        }
    }

    void resetVisited() {
        for (int i = 0; i < vertices; i++)
            visited[i] = false;
    }
};

int main() {
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(3, 4);

    cout << "DFS Traversal starting from node 0: ";
    g.dfs(0);
    cout << endl;

    g.resetVisited();

    cout << "DFS Traversal starting from node 2: ";
    g.dfs(2);
    cout << endl;

    return 0;
}