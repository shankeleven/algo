#include <bits/stdc++.h>

#define ll long long
#define endl "\n"
// #define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define mod 1000000007
#define LINF 1e18
#define unsigned ll

using namespace std;

// ll n, edges;
vector<ll> indegree(300002);
vector<ll> outdegree(300002);
bool cycle = 0;
vector<vector<ll>> adj(100000 + 1);
vector<ll> parent(100000 + 1);
vector<ll> order;
vector<bool> visited(100000 + 1);

void solve(ll node, ll &cnt)
{
  queue<ll> q;
  for (ll i = 1; i <= node; i++)
  {
    if (indegree[i] == 0)
    {
      q.push(i);
    }
  }

  while (!q.empty())
  {
    cnt++;
    ll current_node = q.front();
    order.push_back(current_node);
    q.pop();
    for (auto i : adj[current_node])
    {
      indegree[i]--;
      if (indegree[i] == 0)
      {
        q.push(i);
      }
    }
  }
}

void dfs(ll node = 1, ll parent = 0)
{
  for (auto x : adj[node])
  {
    if (!visited[x])
    {
      visited[x] = true;
      dfs(x, node);
    }
    else if (x != parent)
    {
      cycle = true;
      return;
    }
  }
}

int main()
{

  string s;
  ll n, edges;

  cin >> n >> edges;
  cin >> s;
  bool found = false;

  for (ll i = 0; i < edges; i++)
  {
    ll u, v;
    cin >> u >> v;
    if (u == v)
      found = true;
    adj[u].push_back(v);
    indegree[v]++;
  }

  if (found)
  {
    cout << "-1" << endl;
    return 0;
  }

  std::vector<ll> height(n + 1, 0);
  std::vector<bool> visited(n + 1, false);
  visited[0] = true;
  vector<ll> result;
  vector<ll> depth(n + 1, 0);

  ll cnt = 0;
  solve(n, cnt);

  if (cnt < n)
  {
    cout << -1 << endl;
    return 0;
  }
  ll max = 0;


  vector<ll> dp(n+1, 0);
  for (char c = 'a'; c <= 'z'; c++){
    for (ll i = 0; i <= n + 1;i++){
      dp[i] = 0;
    }
      for (auto x : order)
      {
        if(x<=0){ cout<<x<<endl; continue; }
        if(s[x-1]==c){
          ++dp[x];}
          for (auto y : adj[x])
          {
            dp[y] = std::max(dp[x], dp[y]);
          }
          max = std::max(max, dp[x]);
        
      }
  }


  cout << max << endl;
  return 0;
}