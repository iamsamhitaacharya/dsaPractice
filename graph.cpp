#include<iostream>
#include<list>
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
        l[v].push_back(u);
    }

    void print(){
        for(int u=0; u<V; u++){
            list<int>neighbours = l[u];
            cout << u << ":";
            for(int v: neighbours){
                cout << v << " ";
            }
            cout << endl;
        }
    }

    void bfsHelper(int src, vector<bool>&vis){
        queue<int>q;
        q.push(src);
        vis[src]=true;
        q.push(-1); 
        while(!q.empty()){
            int node = q.front();
            if(node == -1){
                cout << endl;
                q.pop();
                if(!q.empty())
                    q.push(-1);  
            continue;
            }
            cout << node << " ";
             q.pop();
             list<int>neighbours = l[node];
             for(int v: neighbours){
                if(vis[v]==false){
                    q.push(v);
                    vis[v]=true;
                }
                
             }
             
        }

    }

    void bfs(){
        vector<bool>vis(V,0);
        for(int i=0; i<V; i++){
            if(!vis[i]){
                bfsHelper(i, vis);
            }
        }

        
    }

    void dfsHelper(int u, vector<bool>&vis){
        cout << u << " ";
        vis[u]=true;
        list<int>neighbours= l[u];
        for(int v: neighbours){
            if(vis[v]==false){
                dfsHelper(v, vis);
            }
        }

    }

    void dfs(){
        vector<bool>vis(9,0);
        for(int i=0;  i<V; i++){
            if(!vis[i]){
                    dfsHelper(i, vis);
            }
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
    cout << "Adjacency list: " << endl ;
    graph.print();
    cout << "BFS traversal: " << endl;
    graph.bfs();
    cout << "DFS traversal: " << endl;
    graph.dfs();

    
    return 0;
}