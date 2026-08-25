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

    }

    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    bool isBipartite(){
        queue<int>q;
        vector<int>vis(V, -1);
        q.push(0);
        while(q.size()>0){
            int curr = q.front();
            q.pop();
            list<int>neighbours = l[curr];
            for(int v: neighbours){
                if(vis[v] == -1){
                    vis[v] = !vis[curr];
                    q.push(v);
                }else{
                    if(vis[v]==vis[curr]){
                        return false;
                    }
                }
            }
        }
        return true;

    }

};

int main(){
    Graph graph(4);
    graph.addEdge(0,1);
    graph.addEdge(0,2);
    graph.addEdge(1,3);
    graph.addEdge(2,3);

    cout<< graph.isBipartite() << endl;

    return 0;
}