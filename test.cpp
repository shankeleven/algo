#include <bits/stdc++.h>
// cout.precision(10);
// cout.setf(ios::fixed);
// when precision is needed
#define ll long long
#define endl "\n"
#define endl "\n"
#define all(x) x.begin(), x.end()
#define mod 1000000007
#define LINF 1e18
#define unsigned ll
#define pb push_back
#define vi vector<ll>
#define vvi vector<vector<ll>>
#define rep(i, a, b) for (ll i = a; i < b; i++)
#define REP(i, a, b) for (ll i = a; i < b; i++)
#define INF 1e18
#define ff first
#define ss second

using namespace std;

vector<vector<short>> edges(500);
vector<vector<vector<short>>> path(500, vector<vector<short>>(500, vector<short>(500)));
vector<bool> visited(500, false);
vector<short> current_path;


void findpath(short a,short b,short k){
  current_path = path[a][b];
  for(auto x:current_path){
    cout << x << " ";
  }
}



void dfs(int u , int v){
  visited[u] = true;
  current_path.push_back(u);

  if (u == v)
  {
    path[u][v] = current_path;
  }
  else
  {
    for (short neighbor : edges[u])
    {
      if (!visited[neighbor])
      {
        dfs(neighbor, v);
      }
    }
  }
  current_path.pop_back();
  visited[u] = false;
}

int calcnth(int x, int arr[]){
  multiset<int> s;
  for(int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++){
    int a = arr[i];
    s.insert(a);
    if(s.size()>=8) s.erase(s.begin());

  }
}

void solve()
{
  int n, m, q;
  cin >> n >> m >> q;

  while(m--){
    int u, v, w;
    cin >> u >> v>>w;
    u--;
    v--;
    edges[u].push_back(v);
    edges[v].push_back(u);
    for (int i = 0; i < n;i++){
      for (int j = 0; j < n;j++){
        dfs(i, j);
      }
    }
  }

  while(q--){
    short u, v, k;
    u--;
    v--;
    findpath(u, v, k);
  }
}


int main()
{

  int t;
  cin >> t;
  while (t--)
  {
    solve();
  }
}

