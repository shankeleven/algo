#include <bits/stdc++.h>


    // cout.precision(10);
    // cout.setf(ios::fixed);
    // when precision is needed





#define ll long long
#define endl "\n"
// #define int long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define mod 1000000007
#define LINF 1e18
#define unsigned int

#define pb push_back
#define vi vector<int>
#define vvi vector<vector<int>>
#define rep(i,a,b) for(int i = a;i<b;i++)
#define REP(i,a,b) for(int i = a;i<b;i++)



using namespace std;

// int n, edges;
vector<int> indegree(300002);
vector<int> outdegree(300002);
bool cycle = 0;
vector<vector<int>> adj(100000 + 1);
vector<int> parent(100000 + 1);
vector<int> order;



ll depth[200005];
ll lca[32][200005];

void depth_compute(vvi&adj,ll node,ll parent){
    for(auto x : adj[node]){
        if(x != parent){
            depth[x] = depth[node] + 1;
            depth_compute(adj,x,node);
        }
    }
}
void lca_compute(vvi&adj,ll node,ll parent){
    lca[0][node] = parent;
    REP(i,1,33){
        lca[i][node] = lca[i-1][lca[i-1][node]];
    }
    for(auto x : adj[node]){
        if(x != parent) lca_compute(adj,x,node);;
    }
}
ll kth_ancestor(ll n,ll k)
{
    if(k == 0){
        return lca[0][n];
    }
    if((k&(k-1))== 0){
        return lca[(int)log2(k)][n];
    }
    for(int i = 31;i>=0;i--){
        ll mask = 1<<i;
        if((k&mask) == mask){// if kth bit is set
            return kth_ancestor(lca[i][n],k-mask);
        }
    }
}


ll lca_query(ll a,ll b){
    ll depthA = depth[a];
    ll depthB = depth[b];
    if(depthA < depthB){
        b = kth_ancestor(b,depthB-depthA);
    }
    else if(depthA>depthB){
        a = kth_ancestor(a,depthA-depthB);
    }
    if(a == b)
    return a;

    for(int i=31;i>=0;i--)
    {
        if(lca[i][a] != lca[i][b])
        {
            a = lca[i][a];
            b = lca[i][b];
        }
    }
    return kth_ancestor(a,1);
}
void solve(ll t)
{
    ll n,m;cin>>n>>m;
    vvi adj(n+1);
    REP(i,2,n+1)
    {
        ll u,v;cin>>u;
        v = i;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    depth_compute(adj,1,0);
    lca_compute(adj,1,0);
    vi count(n+1,0);
    // debug(lca);
    vi ans(n+1,0);
    REP(i,0,m)
    {
        ll A,B;cin>>A>>B;
        ll l = kth_ancestor(A,B);
        if(l == 0)
        cout<<-1<<endl;
        else
        cout<<l<<endl;
        cout.flush();
    }
}



void dfs_stack(int root, vector<vector<int>>& adj, vector<bool> &visited, vector<int>& depth, vector<int>& height) {
    int n = adj.size();

    stack<int> stack;

    stack.push(root);

    while (!stack.empty())
    {
        int s = stack.top();
        stack.pop();
         if (!visited[s])
        {
            cout << s << " ";
            visited[s] = true;
        }
        for (auto i = adj[s].begin(); i != adj[s].end(); ++i)
            if (!visited[*i]){
                stack.push(*i);}
            // else if(*i!=s){
            //     cycle = 1;
            // }
    }
    }



void dfs(string &s,int node, int parent ,std::vector<std::vector<int>> &adj, std::vector<bool> &visited, std::vector<int> &result, vector<int> &height , vector<int> &depth,  int d){
    int n = adj.size();
    result.push_back(node);
    cout << node << endl;
    visited[node] = true;
    depth[node] = d;
    for (auto i : adj[node])
    {
     if (!visited[i])
     {
      visited[i] = true;
      dfs(s,i,node, adj, visited, result, height,depth, d+1);
      height[node] = max(height[node], height[i] + 1);
     }
     else if(visited[i]&&(i!=parent)){
      cycle = 1;
      // cout<< i << " " << node << endl;
     }
    }
}

void bfs(int node ,std::vector<std::vector<int>> &adj, std::vector<bool> &visited, std::vector<int> &result, int depth){
 int n = adj.size();
 queue<int> q;
 q.push(node);
 visited[node] = true;
 while (!q.empty())
 {
 int front = q.front();
 result.push_back(front);
 cout << front << endl;
 q.pop();
 for (auto i : adj[front])
 {
  if (!visited[i])
  {
   visited[i] = 1;
   q.push(i);
  }
  // else if(visited[i]&&(i!=front)){
  //  cycle = 1;
  //  cout<< i << " " << front << endl;
  // }
 }
}}

void kruskal(vector<vector<pair<int,pair<int,int>>>> &edgelist, int V){
    sort(edgelist.begin(), edgelist.end());
    int V;
    // Initialize the DSU
    // DSU s(V);
    int ans = 0;
    // for (auto edge : edgelist) {
    //     int w = edge.first;
    //     int x = edge.second.first;
    //     int y = edge.second.second;

    //     // Take this edge in MST if it does
    //     // not forms a cycle
    //     if (s.find(x) != s.find(y)) {
    //         s.unite(x, y);
    //         ans += w;
    //         cout << x << " -- " << y << " == " << w
    //              << endl;
    //     }
    // }
    cout << "Minimum Cost Spanning Tree: " << ans;
}

void topological_sort(int node, int &cnt){
    queue<int> q;
    for (int i = 1;i<=node;i++){
        if(indegree[i]==0){
            q.push(i);
        }}
        while(!q.empty()){
            cnt++;
            int current_node = q.front();
            order.push_back(current_node);
            q.pop();
            for(auto i : adj[current_node]){
                indegree[i]--;
                if(indegree[i]==0){
                    q.push(i);
                }
            }
        }
}


void prim(){

}

void find_diameter(){

}





struct DSU {
int par [100100];
int rank[100100];
void init(int n){
for(int i=1;i<=n;i++){
par[i] = i;
rank[i] = 1;
}
}
int find(int x){
if(par[x]==x) return x;
else return (par[x] = find (par [x]));
}
void unite (int x, int y){
int rootx = find(x);
int rooty = find(y);
if (rank[rootx] <rank[rooty]) swap(rootx,rooty);
rank[rootx] += rank[rooty];
par[rooty] = rootx;
}
};






void dijkstra(int s, vector<int> & d, vector<int> & p) {
    // vector<pair<int, int>> adj[100000 + 1];
    int n = adj.size();
    d.assign(n, LINF);
    p.assign(n, -1);
    vector<bool> u(n, false);

    d[s] = 0;
    for (int i = 0; i < n; i++) {
        int v = -1;
        for (int j = 0; j < n; j++) {
            if (!u[j] && (v == -1 || d[j] < d[v]))
                v = j;
        }

        if (d[v] == LINF)
            break;

        u[v] = true;

        // uncomment for using and male adj list of pair




        // for (auto edge : adj[v]) {
        //     int to = edge.first;
        //     int len = edge.second;

        //     if (d[v] + len < d[to]) {
        //         d[to] = d[v] + len;
        //         p[to] = v;
        //     }
        // }
    }
}


int main(){

    string s;
    int n, edges;

    cin >> n >> edges;
    cin >> s;

    for (int i = 0; i < edges; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        indegree[v]++;
    }

    // for (int i = 0; i < n; i++){
    //     cout << indegree[i+1] << " ";
    // }
    // cout << endl;

    // std::vector<int> height(n + 1, 0);
    std::vector<bool> visited(n + 1, false);
    visited[0] = true;
    vector<int> result;
    // vector<int> depth(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        if (!visited[i])
        {
            // dfs(s, i, -1, adj, visited, result, depth, height, 0);
            // bfs(i, adj, visited, result, 0);
            // dfs_stack(i, adj, visited, depth, height);
            // bfs(i, adj, visited, result, 0);

        }

}
}
