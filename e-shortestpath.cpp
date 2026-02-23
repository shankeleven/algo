#include <bits/stdc++.h>
using namespace std;
#define state tuple<int, int, int>

vector<vector<int>> dijkstra(const vector<vector<int>> &edge,
                             int source,
                             unordered_map<int, vector<pair<int, int>>> &mp,
                             int n,
                             vector<vector<pair<int, int>>> &parent)
{
    const int INF = 100005;
    vector<vector<int>> dist(n, vector<int>(n, INF));
    parent.assign(n, vector<pair<int, int>>(n, {-1, -1}));

    dist[source][source] = 0;

    priority_queue<state, vector<state>, greater<state>> pq;
    pq.push({0, source, source});

    while (!pq.empty())
    {
        auto [d, prev, u] = pq.top();
        pq.pop();

        if (d > dist[prev][u])
            continue;

        for (int v : edge[u])
        {
            bool ok = true;
            if (mp.count(u))
            {
                for (auto [p, x] : mp[u])
                {
                    if (p == prev && x == v)
                    {
                        ok = false;
                        break;
                    }
                }
            }
            if (!ok)
                continue;

            if (dist[u][v] > d + 1)
            {
                dist[u][v] = d + 1;
                parent[u][v] = {prev, u};
                pq.push({dist[u][v], u, v});
            }
        }
    }

    return dist;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<int>> edge(n);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        u--, v--;
        edge[u].push_back(v);
        edge[v].push_back(u);
    }

    unordered_map<int, vector<pair<int, int>>> mp;
    mp.reserve(k * 2); // reduce rehashing cost
    for (int i = 0; i < k; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        a--, b--, c--;
        mp[b].push_back({a, c});
    }

    vector<vector<pair<int, int>>> parent;
    auto dist = dijkstra(edge, 0, mp, n, parent);

    int ans = 100005, best_prev = -1;
    for (int prev = 0; prev < n; prev++)
    {
        if (dist[prev][n - 1] < ans)
        {
            ans = dist[prev][n - 1];
            best_prev = prev;
        }
    }

    if (ans == 100005)
    {
        cout << -1;
        return 0;
    }

    cout << ans << "\n";


    

    // reconstruct path
    vector<int> path;
    int u = n - 1, prev = best_prev;
    while (!(u == 0 && prev == 0))
    {
        path.push_back(u);
        auto [p_prev, p_u] = parent[prev][u];
        prev = p_prev;
        u = p_u;
    }
    path.push_back(0);
    reverse(path.begin(), path.end());

    for (int x : path)
        cout << x + 1 << " ";
    cout << "\n";
}
