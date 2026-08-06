#include<iostream>
#include<list>
using namespace std;

class Graph{
    list<pair<int, int>>*l;
    int V;
public:
    Graph(int V){
        this->V = V;
        l = new list<pair<int, int>>[V];
    }
    
    void addEdge(int u, int v, int weight){
        l[u].push_back(make_pair(v, weight));
        l[v].push_back(make_pair(u, weight));
    }

    void print(){
        for(int u=0; u<V; u++){
            list<pair<int,int>>neighbours =l[u];
            cout << u << ":";
            for(pair<int,int>it: neighbours){
                cout << "(" << it.first << "," << it.second << ")"<< " ";
            }
            cout << endl;
        }
    }

};

int main(){
    Graph graph(5);
    graph.addEdge(0,1,5);
    graph.addEdge(1,2,1);
    graph.addEdge(1,3,3);
    graph.addEdge(2,3,1);
    graph.addEdge(2,4,2);
    graph.print();
        return 0;
}