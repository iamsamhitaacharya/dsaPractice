#include<iostream>
#include<list>
#include<vector>
using namespace std;

class Graph{
    int V;
    list<int>*l;
public:
    Graph(int V){
        this->V = V;
        l = new list<int>[V];
    }

    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    bool hasCycleRecursion(int src, vector<bool>&vis, int par){
        vis[src]=true;
        list<int>neighbours = l[src];
        for(int v: neighbours){
            if(!vis[v]){
                if(hasCycleRecursion(v, vis, src)) return true;
            }else if(v!=par){
                return true;
            }
        }
        return false;
    }

    bool hasCycle(){
        int src = 0;
        vector<bool>vis(5,0);
        int par = -1;
        return hasCycleRecursion(src, vis, par);
    }


};

int main(){
    Graph graph(5);
    graph.addEdge(1,0);
    // graph.addEdge(0,2);
    graph.addEdge(1,2);
    graph.addEdge(0,3);
    graph.addEdge(3,4);
    cout << graph.hasCycle();
    return 0;
}