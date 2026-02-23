#include <bits/stdc++.h>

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
#define rep(i, a, b) for (int i = a; i < b; i++)

using namespace std;

// int n, edges;
vector<int> indegree(300002);
vector<int> outdegree(300002);
bool cycle = 0;
vector<vector<int>> adj(100000 + 1);
vector<int> parent(100000 + 1);
vector<int> order;
vector<bool> visited(100000 + 1);

void dfs_stack(int root, vector<vector<int>> &adj, vector<bool> &visited, vector<int> &depth, vector<int> &height)
{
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
            if (!visited[*i])
            {
                stack.push(*i);
            }
    }
}

void solve(int node, int &cnt)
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

void dfs(int node = 1, int parent = 0)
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
    int n, edges;

    cin >> n >> edges;
    cin >> s;
    bool found = false;

    for (int i = 0; i < edges; i++)
    {
        int u, v;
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

    std::vector<int> height(n + 1, 0);
    std::vector<bool> visited(n + 1, false);
    visited[0] = true;
    vector<int> result;
    vector<int> depth(n + 1, 0);

    int cnt = 0;
    solve(n, cnt);

    if (cnt < n)
    {
        cout << -1 << endl;
        return 0;
    }

    vector<int> char_count(26);
    memset(char_count.data(), 0, sizeof(char_count.data()));
    for (auto i : order)
    {
        if (i - 1 >= 0 && i - 1 < s.size())
        {
            char c = s[i - 1];
            char_count[c - 'a']++;
        }
    }

    int max = 0;
    for (int i = 0; i < 26; i++)
    {
        max = std::max(max, char_count[i]);
    }

    cout << max << endl;
    return 0;
}