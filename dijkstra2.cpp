#include <bits/stdc++.h>

using namespace std;

vector<int> dijkstra(const vector<vector<pair<int,int>>> &edge, int source){
    vector<int> dist(edge.size(), 100005);
    dist[source]=0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0,source});
    while(!pq.empty()){
        auto x = pq.top();
        pq.pop();

        if(x.first>dist[x.second]) continue;  // stale entry skipping

        for(auto v: edge[x.second]){
            int u = v.second;
            int w = v.first;
            if(dist[u]<= dist[x.second]+w) continue;
            dist[u] = dist[x.second]+w;
            pq.push({dist[u],u});
        }

        }

    return dist;
}

int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<pair<int,int>>> edge(n);
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        edge[u].push_back({w,v});
    }

}
