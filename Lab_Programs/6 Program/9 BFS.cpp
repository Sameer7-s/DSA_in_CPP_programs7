#include <iostream>
#include <queue>
using namespace std;

class Graph {
public:
    int a[10][10] = {}, n;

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

    void BFS(int start) {
        bool visited[10] = {};
        queue<int> q;

        q.push(start);
        visited[start] = true;

        while (!q.empty()) {
            int v = q.front();
            q.pop();
            cout << v << " ";

            for (int i = 0; i < n; i++) {
                if (a[v][i] && !visited[i]) {
                    q.push(i);
                    visited[i] = true;
                }
            }
        }
    }
};

int main() {
    Graph g;
    int start;

    g.input();

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "BFS Traversal: ";
    g.BFS(start);

    return 0;
}