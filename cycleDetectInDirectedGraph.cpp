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
    }

    bool hasCycleRecursion(int src, vector<bool>&vis, vector<bool>&recurPath){
        vis[src]=true;
        recurPath[src]=true;
        list<int>neighbours = l[src];
        for(int v: neighbours){
            if(!vis[v]){
                if (hasCycleRecursion(v, vis, recurPath)) return true;
            }else {
                if(recurPath[v]){
                    return true;
                }
            }
        }
        recurPath[src]=false;
        return false;
    }

    bool hasCycle(){
        int src = 0;
        vector<bool>vis(5,false);
        int par = -1;
        vector<bool>recurPath(5,false);
        for(int i=0; i<V; i++){
            if(!vis[i]){
                if(hasCycleRecursion(i, vis, recurPath)) return true;     
            }
        }
        return false;
    }


};

int main(){
    Graph graph(4);
    graph.addEdge(1,0);
    graph.addEdge(0,2);
    graph.addEdge(2,3);
    // graph.addEdge(0,3);
    graph.addEdge(3,0);
    cout << graph.hasCycle();
    return 0;
}

