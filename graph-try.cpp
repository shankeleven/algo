#include <bits/stdc++.h>
using namespace std;

// in terms of weighted graphs , keep in mind that the order should be strictly {w,{u,v}} or {w.v} in elements
// else there are a lot of confusions

void dfs_rec( vector<vector<int>> &edge,vector<bool> &vis, int source){
    vis[source]=true;
    cout<<source+1;
    for(int x: edge[source]){
        if(vis[x]) continue;
        dfs_rec(edge,vis,x);
    }
}

void dfs_stack( vector<vector<int>> &edge, vector<bool> &vis, int source){

    std::stack<int> s;
    s.push(source);
    vis[source]= true;
    while(!s.empty()){
    source = s.top();
    s.pop();
    cout<< source+1;
    for(int x: edge[source]){
        if(vis[x]) continue;
        vis[x]=true;
        s.push(x);
    }
    }
}

void bfs ( vector<vector<int>> &edge, vector<bool> &vis, int source){
    std::queue<int> q;
    q.push(source);
    vis[source]=true;

    while(!q.empty()){
        source=q.front();
        q.pop();
        cout<< source+1;
        for(int x: edge[source]){
            if(vis[x]) continue;
            vis[x] = true;
            q.push(x);
        }
    }
}

void topological_sort(vector<vector<int>> &edge, vector<int> &indegree){
    vector<int> topsort; //using a queue is the norm
    for(int i=0;i<edge.size();i++){
        if(indegree[i]==0) topsort.push_back(i);
    }

    for(int x: topsort){
        for(auto v: edge[x]){
            indegree[v]--;
            if(indegree[v]==0) topsort.push_back(v);
        }
    }

    if(topsort.size()==edge.size()) {
        cout<<"Not Possible";
        return;
    }

    for(auto x:topsort){
        cout<<x;
    }
}

vector<int> dijkstra(vector<vector<pair<int,int>>> &edge, int source){
    int v = edge.size();
    vector<int>dist(v,100000);
    dist[source]=0;
    vector<bool> marked(v,false);

    // priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0,source});
    // marked[source]=true;

    while(!pq.empty()){
        auto x= pq.top();
        pq.pop();
        int cost =x.first;
        int u = x.second;
        if(marked[u]) continue;
        marked[u]=true;

        for(auto a: edge[u]){
            int v = a.first;
            int w = a.second;
            if(dist[v]>dist[u]+w){
                dist[v]= dist[u]+w;
                pq.push({dist[u]+w,v});
            }
        }
    }
return dist;
}


struct DSU{
    vector<int> parent;
    vector<int> rank;

    void init(int n){

        parent.resize(n);
        rank.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
            rank[i]=1;
        }
    }

    int find(int n){
        if(parent[n]==n) return n;
        return parent[n]=find(parent[n]);
    }

    void unite(int a,int b){
        a=find(a);
        b=find(b);
        if(rank[a]>rank[b]) swap(a,b);
        parent[a]=b;

        if(rank[a]==rank[b]) rank[b]++;
    }
};
vector<pair<int,pair<int,int>>> kruskal(vector<vector<pair<int,int>>> &edge){
    vector<pair<int,pair<int,int>>> mst;
    int n = edge.size();
    vector<int> connected(n,false);
    vector<pair<int,pair<int,int>>> all;

    for(int i=0;i<n;i++){
        for(auto [v,w]:edge[i]){
            all.push_back({w,{i,v}});
        }
    }

    std::sort(all.begin(),all.end());

    DSU dsu;
    dsu.init(n);

    for(auto x: all){
        int w = x.first;
        int u = x.second.first;
        int v = x.second.second;

        if(dsu.find(u)==dsu.find(v)) continue;
        dsu.unite(u,v);
        mst.push_back({w,{u,v}});
    }
    return mst;
}

vector<vector<pair<int,int>>> prim(vector<vector<pair<int,int>>> &edge, int source){
    priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
    vector<bool> connected(edge.size(),false);
    vector<vector<pair<int,int>>> mst(edge.size());

    for(auto x: edge[source]){
        int u = x.first;
        int w = x.second;

         pq.push({w,{source,u}});
    }
    connected[source]=true;

    while(!pq.empty()){
         auto [w,x] = pq.top();
         pq.pop();
         int u = x.first;
         int v= x.second;
        if(connected[v]) continue;
        connected[v]=true;
        mst[u].push_back({v,w});

        for(auto [a,b]: edge[v]){
            if(connected[a]) continue;
            pq.push({b,{v,a}});
        }
    }
    return mst;
}

void depth(vector<vector<int>> &arr, int source){
    int n=arr.size();
    vector<bool> vis(n);
    vector<int> height(n), depth(n);
    depth[source]=0;

    queue<int> q;
    q.push(source);

    while(!q.empty()){
        int v=q.front();
        q.pop();
        vis[v]=true;

        for(int u: arr[v]){
            if(vis[u]) continue;
            vis[u]=true;
            depth[u] = depth[v]+1;
            q.push(u);
        }
    }
}


int height_and_depth(vector<vector<int>> &edge,int deep,vector<bool> &vis,vector<int> &depth, vector<int> &height, int source){

    depth[source]=deep;
    int h=0;

    for(int x: edge[source]){
        if(vis[x]) continue;
        vis[x]=true;
        h = std::max(h,height_and_depth(edge,deep+1,vis,depth,height,x))+1;
    }
        height[source]=h;
        return h;
    }



int main(){
    int v,u;
    cin>>v>>u;
    vector<bool> vis(v,false);
    vector<int> indegree(v,0);

    vector<vector<pair<int,int>>> edge(v);
    while(u--){
        int a,b,w;
        cin>>a>>b>>w;
        // a--;b--;
        edge[a].push_back({b,w});
        edge[b].push_back({a,w});
        // indegree[b]++;
        // edge[b].push_back(a);

    }
    vector<int> dis = dijkstra(edge, 0);
    vector<vector<pair<int, int>>> mst = prim(edge, 0);
    // cout << mst.size();

    for (int i = 0; i < mst.size();i++){
        for(auto [u,w]:mst[i]){
            cout << i << " " << u << " " << w << endl;
        }
    }

    cout << "NOW with DSU\n";
    vector<pair<int, pair<int, int>>> MST = kruskal(edge);
    for(auto x: MST){
        int w = x.first;
        int u = x.second.first;
        int v = x.second.second;

        cout << u << " " << v << " " << w<<endl;
    }
}
