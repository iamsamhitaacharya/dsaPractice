#include<iostream>
#include<list>
#include<stack>
#include<vector>
#include<queue>
using namespace std;

class Graph{
    int V;
    list<int>*l;
public:
    Graph(int V){
        this->V = V;
        l = new list<int>[V];
        // int *arr;
        // arr = new int[V]; 
    }

    void addEdge(int u, int v){  // u---v
        l[u].push_back(v);
    }

    void helper(int&src, vector<bool>&vis, stack<int>&s){
        vis[src] = true;
        list<int>neighbours = l[src];
        for(int v: neighbours){
            if(!vis[v]){
                helper(v, vis, s);
            }
        }
        s.push(src);
    }

    void topologicalSort(){
        stack<int>s;
        vector<bool>vis(V, 0);
        for(int i=0; i<V; i++){
            if(!vis[i]) helper(i, vis, s);
        }
        cout << "topological sort: " << endl;
        while(!s.empty()){
            cout << s.top() << " ";
            s.pop();
        }
    }
};


int main(){
    Graph graph(9);

    graph.addEdge(0,1);
    graph.addEdge(0,2);
    graph.addEdge(1,3);
    graph.addEdge(3,4);
    graph.addEdge(2,4);
    graph.addEdge(3,5);
    graph.addEdge(4,5);
    graph.addEdge(5,6);
    graph.addEdge(7,8);
    graph.topologicalSort();


    
    return 0;
}