#include<iostream>
#include<queue>
#include<vector>
#include<set>
using namespace std;

class Edge{
public:
    int v;
    int wt;
    Edge(int v, int wt){
        this->v = v;
        this->wt = wt;
    }
};

void prims(vector<vector<Edge>>&graph,int V){
    set<int>s;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
    int src =0;
    int cost =0;
    while(s.size()<V){
        s.insert(src);
        vector<Edge>neigh =graph[src];
        for(Edge e:neigh){
            pq.push({e.wt,e.v});
        }
        s.insert(pq.top().second);
        cost+=pq.top().first;
        src=pq.top().second;
        pq.pop();
        
    }
    cout << "Minimum cost of a spanning tree is " << cost;
}
int main(){
    vector<vector<Edge>>graph(4);
    graph[0].push_back({1, 10});
    graph[0].push_back({2,15});
    graph[0].push_back({3,30});
    graph[1].push_back({3,40});
    graph[2].push_back({3,50});
    prims(graph, 4);
    return 0;
}