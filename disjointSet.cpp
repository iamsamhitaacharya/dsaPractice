#include<iostream>
#include<vector>
using namespace std;

class DisjointSet{
public:
    int n;
    vector<int>par;
    vector<int>rnk;
    DisjointSet(int n){
        this->n = n;
        par.resize(n);
        rnk.resize(n);
        for(int i=0; i<n; i++){
            par[i] = i;
            rnk[i] = 0;
        } 
    }

    int find(int x){
        if(par[x] == x){
            return x;
        }
        return par[x]=find(par[x]); //path compression
    }

    void unionByRank(int a, int b){
        int parA = find(a);
        int parB = find(b);

        if (parA == parB) return;

        if(rnk[parA] == rnk[parB]){
             par[parB] = parA;
             rnk[parA]++;
        }else if(rnk[parA]> rnk[parB]){
            par[parB] = parA;
        }else{
            par[parA] = parB;
        }
    }
};

int main(){
    DisjointSet dj(6);
    dj.unionByRank(0,2);
    cout << dj.find(2) << endl;
    dj.unionByRank(1,3);
    dj.unionByRank(2,5);
    dj.unionByRank(0,3);
    cout << dj.find(2) << endl;
    dj.unionByRank(0,4);

    return 0;
}
