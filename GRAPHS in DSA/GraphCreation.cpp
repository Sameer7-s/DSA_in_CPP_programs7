#include<iostream>
#include<vector>
#include<list>

using namespace std;

class Graph{
    int V;
    list<int>*l; // *arr

public:
     Graph(int V){
        this->V = V;
        l = new list<int>[V];
        // arr = int[v] for array  
     }
     void addEdge(int u , int v){
        l[u].push_back(u);
        l[v].push_back(v);
     }

     void printAdjlist(){
        for(int i = 0;i<V;i++){
            cout<<i<<"->";
            for(int neigh : l[i]){
                cout<<neigh<<" ";
            }
            cout<<endl;
        }
     }
};

int main()
{
    Graph g(5);

    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(1,3);
    g.addEdge(2 , 3);
    g.addEdge(2 , 4);

    g.printAdjlist();
    
    return 0;
}