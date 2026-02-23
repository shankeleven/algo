#include <bits/stdc++.h>
#define INF 1e9+7

using namespace std;

bool vis[100001];

void dfs(int src, vector<vector<int>> &adj ){
    if(vis[src]) return;

    vis[src]=true;

    cout<< src;

    for(int u: adj[src]){
        if(vis[u]) continue;
        dfs(u,adj);
    }

}

void bfs(int src , vector<vector<int>> &adj){  // golden rule : marks visited when you enqueue not dequeue

    queue<int> q;
    vis[src]=true;
    q.push(src);

    while(!q.empty()){
        int u= q.front();
        q.pop();
        cout<<u;
        for(int i: adj[u]){
            if(vis[i]) continue;
            vis[i]=true;
            q.push(i);
        }
    }
   }

void dfs_stack( int src, vector<vector<int>> &adj){

    stack<int> s;
    vis[src]=true;
    s.push(src);

    while(!s.empty()){
        int u = s.top();
        s.pop();
        cout<<u;
        for(int i: adj[u]){
            if(vis[i]) continue;
            vis[i]=true;
            s.push(i);
        }
    }

}

vector<int> dist(100001,100002);
bool marked[100001];


void floyd_warshall(vector<vector<int>>& dist) {
    int n = dist.size();

    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][k] < INF && dist[k][j] < INF) {
                    dist[i][j] = min(dist[i][j],
                                      dist[i][k] + dist[k][j]);
                }
            }
        }
    }
}


struct Edge {
    int u, v, w;
};

vector<int> bellman_ford(int n, int src, vector<Edge>& edges) {
    vector<int> dist(n, INF);
    dist[src] = 0;

    // Relax all edges V-1 times
    for (int i = 0; i < n - 1; i++) {
        for (auto &e : edges) {
            if (dist[e.u] != INF && dist[e.u] + e.w < dist[e.v]) {
                dist[e.v] = dist[e.u] + e.w;
            }
        }
    }

    // detect negative cycle
    for (auto &e : edges) {
        if (dist[e.u] != INF && dist[e.u] + e.w < dist[e.v]) {
            cout << "Negative cycle detected\n";
            break;
        }
    }

    return dist;
}


void dijkstra( int src, vector<vector<pair<int,int>>> &adj ){
priority_queue <pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0,src});
    dist[src]=0;

    while(!pq.empty()){
        auto x= pq.top();
        // could also do auto [w,v] = pq.top();
        pq.pop();
        if(marked[x.second]) continue;
        marked[x.second]=true;
        // dist[x.second] = x.first; // redundant and is apparently advisable to be done at the relaxation operation
        for(auto v: adj[x.second]){
            int u= v.first;
            int w = v.second;

            if(marked[u]) continue;
            if(dist[u]>dist[x.second]+w){
                dist[u]= dist[x.second]+w;
                pq.push({dist[x.second]+w,u});
            }

        }
    }
}



vector<pair<int,int>> neighbors(int x){
    vector<pair<int,int>> pr;
    for(int i=0;i<14;i++){
        pr.push_back({i,x});
    }
    return pr;
}

int dijkstra_state(int start, int target) {
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

    unordered_map<int,int> dist;

    pq.push({0, start});
    dist[start] = 0;

    while (!pq.empty()) {
        auto [cost, x] = pq.top();
        pq.pop();

        if (cost > dist[x]) continue;

        if (x == target)
            return cost;

        // generate neighbors
        for (auto [y, w] : neighbors(x)) {
            int newCost = cost + w;
            if (!dist.count(y) || newCost < dist[y]) {
                dist[y] = newCost;
                pq.push({newCost, y});
            }
        }
    }
    return -1; // unreachable
}






vector<int> key(100001,100002);
bool mst[100001];
void prim(int src, vector<vector<pair<int,int>>> &adj){
   priority_queue<pair<int,int> , vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0,src});
    key[src]=0;
    // mst[src]=true;

    while(!pq.empty()){
        auto [w,u] = pq.top();
        pq.pop();
        if(mst[u]) continue;
        mst[u]=true;

        for(auto x: adj[u]){
            if(mst[x.second]) continue;
            if(x.first<key[x.second]){
                key[x.second]= x.first;
                pq.push({x.first,x.second});
            }
        }
    }
}


// binary lifting , kth ancestor and lca

int depth[100001];
vector<int> ancestor[20];


void par(vector<vector<int>> &children, int s){
    for(auto x:children[s]){
        ancestor[x][1]=s;
        par(children,x);
    }

}


void binaryLifting( vector<vector<int>> &children ){
    for(int i=1;i<20;i++){
        for(int j=0;j<children.size();j++){ // if children_size != nodes ofcourse
            int p = ancestor[j][i-1];
            if(p!=-1)  ancestor[j][i] = ancestor[p][i-1];
            else ancestor[j][i]=-1;
        }
    }
}

int kth_Ancestor(vector<vector<int>> &children, int src, int k){ // what i came up with

    int a=0, log=0;

    while(1<<(log+1)<=children.size()){
        log++;
    }
    while((a<= log)&& (src!=-1)){
        if((1<<a)&k){
            src= ancestor[src][a];
        }
        a++;
    }
    return src;
}


int kth_ancestor(vector<vector<int>> &children, int src, int k) { // what the standard method is
    int a = 0;
    while (k > 0 && src != -1) {
        if (k & 1)
            src = ancestor[src][a];
        k >>= 1;
        a++;
    }
    return src;
}

int lca(int a, int b, vector<vector<int>> &children){
    int log = 19;

    if(depth[a]<depth[b]) swap(a,b);
    int gap= depth[a]-depth[b];
    a= kth_ancestor(children, a, gap);
    if(a==b) return a;

    while(log>0){
        if(((ancestor[a][log]!=-1) && (ancestor[b][log]!=-1))&&(ancestor[a][log]!=ancestor[b][log])) {
            a = ancestor[a][log];
            b = ancestor[b][log];
        }
        log--;
    }

    return ancestor[a][0];
}





int main(){

int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        u--;v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int count=0;
    for(int i=0;i<n;i++){
        if(vis[i]) continue;
        dfs(i, adj);
        count++;
    }

    for(int i=0;i<n;i++){
        vis[i]=false;
    }

    for(int i=0;i<n;i++){
        if(vis[i]) continue;
        bfs(i, adj);
        count++;
    }
    for(int i=0;i<n;i++){
        vis[i]=false;
    }
    for(int i=0;i<n;i++){
        if(vis[i]) continue;
        dfs_stack(i, adj);
        count++;
    }
}
