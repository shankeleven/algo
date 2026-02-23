#include <bits/stdc++.h>
using namespace std;
#define ff first
#define ss second


int parent[100005];
int Rank[100005];
void init(){
    for(int i=0;i<100005;i++){
        parent[i]=i;
        Rank[i]=1;
    }
}

int find( int x){
    while(parent[x]!=x){
        parent[x]=parent[parent[x]];
        x=parent[x];
    }
    return x;
}


void unite(int x, int y){
    x= find(x);
    y=find(y);
    if(Rank[x]<Rank[y]){
        swap(x,y);
    }
    parent[find(y)] = parent[x];
    Rank[x]+=Rank[y];
}


int main(){
    int n, m;
    cin>>n>>m;
    vector<vector<int>> edge(n);

    priority_queue<pair<int,pair<int,int>> , vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq; //  not necessary to use this as edges are known upfront
    // hence vector+sort more feasible and faster

    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        edge[u].push_back(v);
        edge[v].push_back(u);
        pq.push({w,{u,v}});
    }

    long long len=0;
    vector<pair<int,pair<int,int>>> mst;
    while(!pq.empty()){
        pair<int,pair<int,int>> x = pq.top();
        pq.pop();
        int w= x.ff;
        int u = x.ss.ff;
        int v= x.ss.ss;

        if(find(u)!=find(v)){
            unite(u,v);
            mst.push_back(x);
            len+=w;
        }

    }

    cout<< "length of mst here is: "<< len;


}
