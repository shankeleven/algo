#include <bits/stdc++.h>
#define ll long long
#define ff first
#define ss second
#define sz(x) ((int)(x).size())
using namespace std;

int get(int a, vector<int> &component)
{
  return component[a] = (component[a] == a ? a : get(component[a], component));
}

void merge(int a, int b, vector<int> &rank, vector<int> &component)
{
  a = get(a, component);
  b = get(b, component);
  if (a == b)
    return;
  // if (a < 0 || a >= sz(rank) || b < 0 || b >= sz(rank))
  //  return;

  if (rank[a] == rank[b])
    rank[a]++;
  if (rank[a] > rank[b])
    component[b] = a;
  else
    component[a] = b;
}


bool isConnected(int n, vector<pair<ll, pair<int, int>>> &edges)
{
  vector<int> component(n + 1);
  vector<int> rank(n + 1, 0);

  // Initialize components
  for (int i = 0; i <= n; i++)
  {
    component[i] = i;
  }

  // Process each edge
  for (auto edge : edges)
  {
    merge(edge.second.first, edge.second.second, rank, component);
  }

  // Check if all vertices are in same component
  int leader = get(1, component);
  for (int i = 2; i <= n; i++)
  {
    if (get(i, component) != leader)
    {
      return false;
    }
  }
  return true;
}



int main()
{
  int n, m;
  cin >> n;
  m = n - 1;

  vector<int> component(n + 1);
  for (int i = 0; i <= n; i++)
  {
    component[i] = i;
  }
  vector<int> rank(n + 1, 0);

  vector<pair<ll, pair<int, int>>> edges;

  for (int i = 0; i < m; i++)
  {
    int a, b, c;
    cin >> a >> b;
    c = 1;
    edges.push_back({c, {a, b}});
  }




if(isConnected(n, edges)){
  cout << "0" << endl;
  return 0;
}

  // cout<<" edges : "<<edges.size()<<endl;
  // for(auto i:edges){
  //   cout<<i.ss.ff<<" "<<i.ss.ss<<" "<<i.ff<<endl;
  // }

  ll weight = 0;
  sort(edges.begin(), edges.end());
  vector<pair<pair<int, int>, ll>> ans;
  vector<pair<int, int>> extra;

  // cout<<"edges : "<<endl;

  for (auto i : edges)
  {
    int u = i.ss.ff;
    int v = i.ss.ss;
    int w = i.ff;
    // cout<<u<<" "<<v<<" "<<w<<endl;
    if (get(u, component) != get(v, component))
    {
      merge(u, v, rank, component);
      // ans.push_back({{min(u,v),max(u,v)},w});
      // weight+=w;
    }
    else
    {
      extra.push_back({u, v});
    }
  }

// cout<<endl<<endl;


  // cout<<"component : "<<endl;
  // for(int i=1;i<=n;i++){
  //   cout<<i<<" "<<component[i]<<endl;
  // }


for(int i=1;i<=n;i++){
  component[i]= get(i,component);
}

// cout << "component : " << endl;
// for (int i = 1; i <= n; i++)
// {
//   cout << i << " " << component[i] << endl;
// }




  // cout<<" extra : "<<extra.size()<<endl;
  //  for(auto i:extra){
  //   cout<<i.ff<<" "<<i.ss<<endl;
  //  }

  vector<int> com_count(n + 1);

  for (int i = 1; i <= n; i++)
  {
    com_count[component[i]]++;
  }

  vector<bool> connected(n + 1, false);

  set<pair<int, int>> s;
  for (int i = 1; i <= n; i++)
  {
    if (com_count[i] > 0)
    {
      for (int j = i; j <= n; j++)
      {
        if (com_count[j] > 0 && i != j)
        {
          if (!connected[i] || !connected[j])
          {
            connected[i] = true;
            connected[j] = true;
            s.insert({i, j});
          }
        }
      }
    }
  }

  // // Debugging: Print the contents of the set
  // cout << "Set contents:" << endl;
  // for (const auto &p : s)
  // {
  //  cout << "(" << p.first << ", " << p.second << ")" << endl;
  // }

  // // Check the size of the set
  // cout << "Set size: " << s.size() << endl;

  // cout<<extra.size()<<endl;

  cout << s.size() << endl;

  int i = 0;
  for (auto x : s)
  {
    if (i == extra.size())
    {
      break;
    }
    cout << extra[i].ss << " " << extra[i].ff << " " << x.ff << " " << x.ss << endl;
    i++;
  }
}
