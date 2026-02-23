#include <bits/stdc++.h>
#define ll long long

using namespace std;

// OBSERVATIONS
// An undirected graph that has degree atleast 2 for each node would have a cycle
// A directed graph that has indegree and outdegree  atleast 1 for each node would have a cycle
// Sum of degrees of all nodes in a graph is even, the number of vertices with odd degree is even
// graphs with odd nodes cycles are not bipartite else it is, like a tree is always one
// vice versa also works , if you have to find whether a graph contains an odd length cycle , check if it is bipartite


// Visualise dijkstra's algorithm as the  minimum length vertex coming out of a system
// is always going to be the shortest path to the node
// as all the other paths are going to be atleast equal to or greater than that(Hence it works only for positive weights)

// For negative weights, use bellmanford , keeping in mind that at max the shortest path would contain v-1 edges 
// hence only n-1 iterations are required
// 



// to IMPLEMENT
// BFS, DFS without recursion , dijkstra's algorithm , bellmanford algorithm, topological sort, kruskal's algorithm, prim's algorithm, floyd warshall algorithm,
// minimum spanning tree , shortest path in a weighted graph, bipartite 
// also retrieving the path in dijkstra's algorithm


// TOPOLOGICAL SORT
// if the process fails , there is a cycle in the graph
// try to visualise that every dp we calculated till now is a DAG and we were writing the topological sort of it
// to make the transition viable.
// just keep selecting the vertex with in-degree zero

vector<int> indegree(300002);
vector<int> outdegree(300002);


ll mod = 1e9+7;
const ll LINF = 1e18;

void fast_io(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(NULL);
}


void dijkstra(ll source, vector<vector<pair<int,ll>>> edge){
 int v = edge.size();
 vector<bool> marked(v, false);
 set<pair<int,ll>> q;
 vector<ll> dist(v + 1, LINF);
 dist[source] = 0;
 marked[source] = true;
 for (int u = 1; u <= v; u++)
 {
  if(!marked[u]){
   ll min = -LINF;
   cout << min;
  } 
  }
 }

int main(){
  fast_io();
 ll x,n;
 cin>>x>>n;
 vector<vector<ll>> adj(x+1);
 ll cycle = 0;
 while (n--)
 {
  ll u,v;
  cin>>u>>v;
  adj[u].push_back(v);
  adj[v].push_back(u);
 }
 vector<bool> visited(x+1, false);
 vector<ll> parent(x+1,-1);
 parent[1] = 0;

ll count = 0;


function<void(ll)> dfs = [&](ll node){
 visited[node] = true;
//  cout << node << endl;
 stack<ll> q;
 for(auto nd:adj[node]){
  if (!visited[nd]) q.push(nd);
 }
 while(!q.empty()){
  ll a = q.top();
  q.pop();
  // cout << a<<endl;
  if (!visited[a])
  { 
   for (auto nd : adj[a])
   {
    if (!visited[nd])
     {q.push(nd);
     visited[nd] = true;} 
   }
   visited[a] = true;
  }
 } 
};

vector<int> team(x+1,0);
vector<int> baap(x+1,-1);
int first_cycle = 0;






function<void(ll)> bfs = [&](ll node){
 visited[node] = true;
//  cout << node << endl;
 queue<ll> q;
 for(auto nd:adj[node]){
  if (!visited[nd]){ q.push(nd);
  visited[nd] = true;
  parent[nd] = node;
  }
 }
 while(!q.empty()){
  ll a = q.front();
   q.pop();
   for (auto nd : adj[a])
   {
    if (!visited[nd]){
     q.push(nd);
     parent[nd] = a;
     visited[nd] = true;
    }}}};






function<void(ll , ll)> dfs_rec = [&](ll node, ll parent){
 visited[node] = true;
 baap[node] = parent;
  for(auto nbr:adj[node]){
  if(!visited[nbr]) {dfs_rec(nbr, node);}
  else if(nbr==parent)  {continue;}
  else if(visited[nbr]){ cycle++;
    first_cycle = node;
  }
 }
};



for(int i = 1; i<=x; i++){
  if(!visited[i]){
    dfs_rec(i,0);
  }
}



for(int i = 1; i<=x; i++){
  
  cout<<i<<" "<<visited[i]<<" ";
}
cout << endl;
for (int i = 1; i <= x; i++)
{
  cout<<i<<" "<<baap[i]<<endl;
}

string path=  "";

int counter = 0;
if(cycle==0){
  cout<<"IMPOSSIBLE"<<endl;
  return 0;
}

else{

// dfs_rec(first_cycle,0);
// parent[first_cycle] = 0;
for (auto i = first_cycle; baap[i] != 0; i = parent[i])
{
  path = to_string(i) + " " + path;

  // cout<<i<<" "<<parent[i]<<endl;
  counter++;
  if(baap[i]==first_cycle) break;
}
}

cout<<counter+1<<endl;
cout<<first_cycle<<" "<<path<<endl;


}

// while(parent[x]!=0||parent[x]!=-1){
//   path = to_string(x) + " " + path;
//   x = parent[x];
// }




// vector<pair<int, int>> roads;

// int last = 0;
// for (int i = 1; i <= x; i++)
// {
//     count++;
//     dfs_rec(i,0);
//     last = i;
//     if(first_cycle>0) break;
//   }
// if(cycle==0){
//   cout<<"IMPOSSIBLE"<<endl;
//   return 0;
// }
// cout<< first_cycle<<" ";

// }
// cout<< count-1<<endl ;
// for(auto road:roads){
//   cout<<road.first<<" "<<road.second<<endl;}
// }		ncr[i][0]=1;
// 		pows[i][0]=1;

// 		for(int j=1;j<=i;j++){
// 			ncr[i][j]=add(ncr[i-1][j],ncr[i-1][j-1]);
//         }
// 		int a=add(ncr[i][2],i);
// 		for(int j=1;j<=N;j++){
// 			pows[i][j]=mul(pows[i][j-1],a);
//             }
// 	}
// 	for(int n=1;n<=N;n++){
// 		int M=N/n;
// 		dp[n][1]=1;
// 		for(int m=2;m<=M;m++){
// 			dp[n][m]=pows[m-1][n];
// 			for(int i=1;i<=n;i++){
// 				for(int j=1;j<m;j++){
// 					dp[n][m]=add(dp[n][m],mul(ncr[n][i],mul(dp[i][j],pows[m-j][n-i])));
//                     }
//                     }
// 			dp[n][m]=sub(pows[m][n],dp[n][m]);
// 		}
// 	}
// 	int t;
//     cin >> t;
//     while (t--)
//     {
//         int n,m;
// 		cin>>n>>m;
//         cout<<dp[n][m]<<'\n';
//     }
// }

