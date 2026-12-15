#include <iostream>
using namespace std;

class Graph {
public:
    int a[10][10] = {}, n;
    bool visited[10] = {};

    void input() {
        int e, u, v;
        cout << "Enter vertices and edges: ";
        cin >> n >> e;

        cout << "Enter edges:\n";
        for (int i = 0; i < e; i++) {
            cin >> u >> v;
            a[u][v] = a[v][u] = 1;
        }
    }

    void DFS(int v) {
        visited[v] = true;
        cout << v << " ";

        for (int i = 0; i < n; i++) {
            if (a[v][i] && !visited[i])
                DFS(i);
        }
    }
};

int main() {
    Graph g;
    int start;

    g.input();

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "DFS Traversal: ";
    g.DFS(start);

    return 0;
}