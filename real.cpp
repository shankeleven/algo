#include <bits/stdc++.h>
#define ll long long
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

void solve()
{
    int n, m;
    std::cin >> n >> m;

    if (m >= 2 * n)
    {
        std::cout << "NO\n";
        return;
    }

    std::cout << "YES\n";
    for (int i = 0; i < 2 * n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            std::cout << (i - j + 2 * n) % (2 * n) / 2 + 1 << " \n"[j == m - 1];
        }
    }
}

void print(int n)
{
    for (int i = 10; i >= 0; i--)
    {
        if (n & 1 << i)  cout << "1";
        else cout << "0";
    }
    cout << endl;
}

void solve()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
        print(i);

}

int main()
{
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
}