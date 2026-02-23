#include <bits/stdc++.h>

using namespace std;

int main()
{
 int n, m;
 cin >> n >> m;
 vector<set<int>> edge(n);
 vector<int> indegree(n, 0);

 for (int i = 0; i < m; i++)
 {
  int u, v;
  cin >> u >> v;
  // u--;v--;
  edge[u].insert(v);
  indegree[v]++;
 }

 priority_queue<int, vector<int>, greater<int>> pq;

 for (int i = 0; i < n; i++)
 {
  if (indegree[i] == 0)
   pq.push(i);
 }

 vector<int> topsort;
 while (!pq.empty())
 {
  int x = pq.top();
  pq.pop();
  topsort.push_back(x);
  for (int u : edge[x])
  {
   --indegree[u];
   if (indegree[u] == 0)
    pq.push(u);
  }
 }

 if (topsort.size() < n)
 {
  cout << "-1";
  return 0;
 }
 for (int i = 0; i < n; i++)
 {
  cout << topsort[i] + 1 << " ";
 }
}
