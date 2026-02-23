#include <bits/stdc++.h>

using namespace std;


struct dsu{
    int parent[100001];
    int rank[100001];

    void init(int n){
        for(int i=0;i<n;i++){
            parent[i]=i;
            rank[i]=1;
        }
    }
    int find(int x){
            if(parent[x]==x){
            return x;
        }
        return parent[x]=find(parent[x]);
        }

    void unite( int x,int y ){
        int rootx = find(x);
        int rooty = find(y);

        if(rootx == rooty) return;

        if(rank[rootx]>rank[rooty]) swap(rootx,rooty);

        rank[rooty]+=rank[rootx];
        parent[rootx]= rooty;
    }
};


int main(){
    int n,m;
    cin>>n>>m;
    dsu graph;
    graph.init(n);
    vector<vector<pair<int,int>>> adj(n,vector<pair<int,int>>(m));
    vector<pair<int,pair<int,int>>> edges;

    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        u--;v--;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w}); // we have prepared the adjacency list;
        edges.push_back({w,{u,v}});


    }

    std::sort(edges.begin(),edges.end());

    int mst=0;

    vector<pair<int,pair<int,int>>> span;


    for(auto edge: edges){
        int w= edge.first;
        int u = edge.second.first;
        int v = edge.second.second;

        if(graph.find(u)==graph.find(v)) continue;

        graph.unite(u,v);
        mst+=w;
        span.push_back(edge);
    }

    cout<<mst;

}
