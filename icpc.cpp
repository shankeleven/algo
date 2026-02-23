#include <bits/stdc++.h>
// kruskal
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
 if (rank[a] == rank[b])
  rank[a]++;
 if (rank[a] > rank[b])
  component[b] = a;
 else
  component[a] = b;
}

void solve()
{

 int n, m;
 cin >> n >> m;
 vector<int> component(n);
 for (int i = 0; i < n; i++)
 {
  component[i] = i;
 }
 vector<int> rank(n, 0);
 vector<pair<ll, pair<int, int>>> edges;
 for (int i = 0; i < m; i++)
 {
  int a, b, c;
  cin >> a >> b >> c;
  edges.push_back({c, {a, b}});
 }
 sort(edges.begin(), edges.end());
 vector<pair<pair<int, int>, ll>> ans;
 for (auto i : edges)
 {
  if (sz(ans) == n - 1)
   break;
  int a = i.ss.ff;
  int b = i.ss.ss;
  if (get(a, component) != get(b, component))
  {
   merge(a, b, rank, component);
   ans.push_back({{min(a, b), max(b, a)}, i.ff});
  }
 }
 for (auto i : ans)
 {
  cout << i.ff.ff << " " << i.ff.ss << " " << i.ss << endl;
 }
}

//topological sort

void topological_sort(int node, int &cnt)
{
 queue<int> q;
 for (int i = 1; i <= node; i++)
 {
  if (indegree[i] == 0)
  {
   q.push(i);
  }
 }
 while (!q.empty())
 {
  cnt++;
  int current_node = q.front();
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

//dijkstra
void Dijkstra(int s, int n, vector<ll> &dist, vector<int> &parent, vector<pair<int, ll>> *adj)
{
 dist.assign(n, INF);
 parent.assign(n, -1);
 dist[s] = 0;
 priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q;
 q.push({0, s});
 while (!q.empty())
 {
  pair<ll, int> here = q.top();
  q.pop();
  int v = here.ss;
  ll d_v = here.ff;
  if (d_v != dist[v])
   continue;
  for (auto edge : adj[v])
  {
   if (dist[v] + edge.ss < dist[edge.ff])
   {
    dist[edge.ff] = dist[v] + edge.ss;
    parent[edge.ff] = v;
    q.push({dist[edge.ff], edge.ff});
   }
  }
 }
}

//floyd marshall
void FloydWarshall(int n, vector<pair<int, ll>> *adj, vector<vector<ll>> &dist)
{
 for (int i = 0; i < n; i++)
 {
  for (int j = 0; j < n; j++)
  {
   dist[i][j] = INF;
  }
  dist[i][i] = 0;
 }
 for (int i = 0; i < n; i++)
 {
  for (auto j : adj[i])
  {
   dist[i][j.ff] = min(dist[i][j.ff], j.ss);
  }
 }
 for (int k = 0; k < n; k++)
 {
  for (int i = 0; i < n; i++)
  {
   for (int j = 0; j < n; j++)
   {
    if (dist[i][k] < INF && dist[k][j] < INF) // for updating only when there is a path
     dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
   }
  }
 }
}

//bellman ford
void BellmanFord(int n, int src, vector<pair<int, ll>> *edges, vector<ll> &dist, set<int> &negCycle)
{
 fill(all(dist), INF);
 dist[src] = 0;
 vector<pair<ll, pair<int, int>>> e;
 for (int i = 0; i < n; i++)
 {
  for (auto j : edges[i])
  {
   e.pb({j.ss, {i, j.ff}});
  }
 }
 for (int i = 0; i < n - 1; i++)
 {
  for (auto j : e)
  {
   dist[j.ss.ss] = min(dist[j.ss.ss], dist[j.ss.ff] + j.ff);
  }
 }
 // checking negative cycle
 for (int i = 0; i < n; i++)
 {
  for (auto j : e)
  {
   if (dist[j.ss.ss] > dist[j.ss.ff] + j.ff)
   {
    dist[j.ss.ss] = dist[j.ss.ff] + j.ff;
    negCycle.insert(j.ss.ss);
   }
  }
 }
}


// kasaraju
bool isPath(int src, int des, vector<vector<int>> &adj)
{
 vector<int> vis(adj.size() + 1, 0);
 return dfs(src, des, adj, vis);
}
vector<vector<int>> findSCC(int n,vector<vector<int>> &a)
{ vector<vector<int>> ans;
 vector<int> is_scc(n + 1, 0);

 vector<vector<int>> adj(n + 1);

 for (int i = 0; i < a.size(); i++)
 {
  adj[a[i][0]].push_back(a[i][1]);
 }

 // Traversing all the vertices
 for (int i = 1; i <= n; i++)
 {

  if (!is_scc[i])
  {
   vector<int> scc;
   scc.push_back(i);

   for (int j = i + 1; j <= n; j++)
   {
    if (!is_scc[j] && isPath(i, j, adj) && isPath(j, i, adj))
    {
     is_scc[j] = 1;
     scc.push_back(j);
    }
   }
   ans.push_back(scc);
  }
 }
 return ans;
}

// segment tree

template <typename Node, typename Update>
struct SegTree
{
 vector<Node> tree;
 vector<ll> arr; // type may change
 int n;
 int s;
 SegTree(int a_len, vector<ll> &a)
 { // change if type updated
  arr = a;
  n = a_len;
  s = 1;
  while (s < 2 * n)
  {
   s = s << 1;
  }
  tree.resize(s);
  fill(all(tree), Node());
  build(0, n - 1, 1);
 }
 void build(int start, int end, int index) // Never change this
 {
  if (start == end)
  {
   tree[index] = Node(arr[start]);
   return;
  }
  int mid = (start + end) / 2;
  build(start, mid, 2 * index);
  build(mid + 1, end, 2 * index + 1);
  tree[index].merge(tree[2 * index], tree[2 * index + 1]);
 }
 void update(int start, int end, int index, int query_index, Update &u) // Never Change this
 {
  if (start == end)
  {
   u.apply(tree[index]);
   return;
  }
  int mid = (start + end) / 2;
  if (mid >= query_index)
   update(start, mid, 2 * index, query_index, u);
  else
   update(mid + 1, end, 2 * index + 1, query_index, u);
  tree[index].merge(tree[2 * index], tree[2 * index + 1]);
 }
 Node query(int start, int end, int index, int left, int right)
 { // Never change this
  if (start > right || end < left)
   return Node();
  if (start >= left && end <= right)
   return tree[index];
  int mid = (start + end) / 2;
  Node l, r, ans;
  l = query(start, mid, 2 * index, left, right);
  r = query(mid + 1, end, 2 * index + 1, left, right);
  ans.merge(l, r);
  return ans;
 }
 void make_update(int index, ll val)
 {                                 // pass in as many parameters as required
  Update new_update = Update(val); // may change
  update(0, n - 1, 1, index, new_update);
 }
 Node make_query(int left, int right)
 {
  return query(0, n - 1, 1, left, right);
 }
};

struct Node1
{
 ll val; // may change
 Node1()
 {         // Identity element
  val = 0; // may change
 }
 Node1(ll p1)
 {          // Actual Node
  val = p1; // may change
 }
 void merge(Node1 &l, Node1 &r)
 {                     // Merge two child nodes
  val = l.val ^ r.val; // may change
 }
};

struct Update1
{
 ll val; // may change
 Update1(ll p1)
 {          // Actual Update
  val = p1; // may change
 }
 void apply(Node1 &a)
 {             // apply update to given node
  a.val = val; // may change
 }
};


// lazy segment tree

template <typename Node, typename Update>
struct LazySGT
{
 vector<Node> tree;
 vector<bool> lazy;
 vector<Update> updates;
 vector<ll> arr; // type may change
 int n;
 int s;
 LazySGT(int a_len, vector<ll> &a)
 { // change if type updated
  arr = a;
  n = a_len;
  s = 1;
  while (s < 2 * n)
  {
   s = s << 1;
  }
  tree.resize(s);
  fill(all(tree), Node());
  lazy.resize(s);
  fill(all(lazy), false);
  updates.resize(s);
  fill(all(updates), Update());
  build(0, n - 1, 1);
 }
 void build(int start, int end, int index)
 { // Never change this
  if (start == end)
  {
   tree[index] = Node(arr[start]);
   return;
  }
  int mid = (start + end) / 2;
  build(start, mid, 2 * index);
  build(mid + 1, end, 2 * index + 1);
  tree[index].merge(tree[2 * index], tree[2 * index + 1]);
 }
 void pushdown(int index, int start, int end)
 {
  if (lazy[index])
  {
   int mid = (start + end) / 2;
   apply(2 * index, start, mid, updates[index]);
   apply(2 * index + 1, mid + 1, end, updates[index]);
   updates[index] = Update();
   lazy[index] = 0;
  }
 }
 void apply(int index, int start, int end, Update &u)
 {
  if (start != end)
  {
   lazy[index] = 1;
   updates[index].combine(u, start, end);
  }
  u.apply(tree[index], start, end);
 }
 void update(int start, int end, int index, int left, int right, Update &u)
 { // Never Change this
  if (start > right || end < left)
   return;
  if (start >= left && end <= right)
  {
   apply(index, start, end, u);
   return;
  }
  pushdown(index, start, end);
  int mid = (start + end) / 2;
  update(start, mid, 2 * index, left, right, u);
  update(mid + 1, end, 2 * index + 1, left, right, u);
  tree[index].merge(tree[2 * index], tree[2 * index + 1]);
 }
 Node query(int start, int end, int index, int left, int right)
 { // Never change this
  if (start > right || end < left)
   return Node();
  if (start >= left && end <= right)
  {
   pushdown(index, start, end);
   return tree[index];
  }
  pushdown(index, start, end);
  int mid = (start + end) / 2;
  Node l, r, ans;
  l = query(start, mid, 2 * index, left, right);
  r = query(mid + 1, end, 2 * index + 1, left, right);
  ans.merge(l, r);
  return ans;
 }
 void make_update(int left, int right, ll val)
 {                                 // pass in as many parameters as required
  Update new_update = Update(val); // may change
  update(0, n - 1, 1, left, right, new_update);
 }
 Node make_query(int left, int right)
 {
  return query(0, n - 1, 1, left, right);
 }
};

struct Node1
{
 ll val; // may change
 Node1()
 {         // Identity element
  val = 0; // may change
 }
 Node1(ll p1)
 {          // Actual Node
  val = p1; // may change
 }
 void merge(Node1 &l, Node1 &r)
 {                     // Merge two child nodes
  val = l.val + r.val; // may change
 }
};

struct Update1
{
 ll val; // may change
 Update1()
 { // Identity update
  val = 0;
 }
 Update1(ll val1)
 { // Actual Update
  val = val1;
 }
 void apply(Node1 &a, int start, int end)
 {                                 // apply update to given node
  a.val = val * (end - start + 1); // may change
 }
 void combine(Update1 &new_update, int start, int end)
 {
  val = new_update.val;
 }
};