#include <bits/stdc++.h>
#define ll long long
#define sz size
#define ff first
#define ss second
using namespace std;

ll n, k, m, ans=0;

ll get(ll a, vector<ll> &component)
{
 return component[a] = (component[a] == a ? a : get(component[a], component));
}

void merge(ll a, ll b, vector<ll> &rank, vector<ll> &component)
{
 a = get(a, component);
 b = get(b, component);
 if (a == b)
  return;

 if (rank[a] == rank[b])
  rank[a]++;
 if (rank[a] > rank[b])
  component[b] = a;
 else
  component[a] = b;
}

ll dp[100001];
ll depth[100001];
vector<ll> special(100001);

void dfs(ll node, ll parent,ll wt, vector<vector<pair<ll, ll>>> &adjtr){

  // cout << "node: " << node << " parent: " << parent << " wt: " << wt<<endl;

  dp[node] = special[node];
  for(auto x : adjtr[node]){


    ll u = x.ff;
    ll w = x.ss;
    if(u==parent) continue;
    dfs(u, node, w, adjtr);
    dp[node] += dp[u];
  }
  // cout<<node << " dp: " << dp[node] << " "<<ans<< endl;

  if(dp[node]>0&&k>dp[node])
    ans = max(ans, wt);
}

void solve()
{
  cin >> n >> m;
  vector<ll> component(n + 1);
  vector<pair<ll,ll>> a(n + 1);

  for(ll i = 1; i <= n; i++){
    ll x;
    cin >> x;
    a[i] = {x, i};
  }

 vector<pair<ll, pair<ll, ll>>> edges;
  vector<pair<ll,pair<ll,ll>>> offer;
  for(ll i = 1; i <= m; i++){
    ll x, y, z;
    cin >> x >> y >> z;
    offer.push_back({z,{x,y}});
    edges.push_back({z, {x, y}});
  }




  sort(offer.begin(), offer.end());
  sort(a.begin(), a.end());

  for (ll i = 2;i<=n;i++){
    edges.push_back({a[1].first + a[i].first, {a[1].second, a[i].second}});
  }

    for (ll i = 1; i < n + 1; i++)
    {
      component[i] = i;
    }



 vector<ll> rank(n+1, 0);

//  for (ll i = 0; i < k;i++){
//    ll inp;
//    cin >> inp;
//    special[inp] = 1;
//  }

//   for (ll i = 0; i < m; i++)
//   {
//    ll a, b, c;
//    cin >> a >> b >> c;
//    edges.push_back({c, {a, b}});
//   }




 sort(edges.begin(), edges.end());

 vector<pair<pair<ll, ll>, ll>> tree;

 for (auto i : edges)
 {
  if (sz(tree) == n - 1)
   break;
  ll a = i.ss.ff;
  ll b = i.ss.ss;
  if (get(a, component) != get(b, component))
  {
   merge(a, b, rank, component);
   tree.push_back({{min(a, b), max(b, a)}, i.ff});
  }
 }

// for(auto x:edges){
//   cout << " " << x.ss.ff << " " << x.ss.ss << " "<< x.ff << endl;
// }

// cout<<"MST: "<<endl;

//  for(auto x: tree){
//    cout << x.ff.ff << " " << x.ff.ss << " " << x.ss << endl;
//  }

ll coins=0;
 for(auto x: tree){
  coins+=x.ss;
 }

  cout << coins << endl;

}



int main(){
 ll t;
 // cin >> t;
 t = 1;
 while (t--)
 {
  solve();
 }
}