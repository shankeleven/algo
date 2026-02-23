#include <bits/stdc++.h>
using namespace std;

int editorial(int k, vector<int> a)
{
    int n = a.size();

    // Binary search on the answer
    int lo = 0, hi = accumulate(a.begin(), a.end(), 0);
    int ans = hi;

    while (lo <= hi)
    {
        int mid = (lo + hi) / 2;

        // Check if we can achieve time <= mid
        // dp[j] = set of (marion_sum, petra_sum) pairs after selecting j items
        // Both marion_sum and petra_sum must be <= mid

        vector<set<pair<int, int>>> dp(k + 1);
        dp[0].insert({0, 0});

        for (int i = 0; i < n; i++)
        {
            // Process in reverse to avoid using updated states from same iteration
            vector<set<pair<int, int>>> new_dp = dp;

            for (int j = 0; j < k; j++)
            {
                for (auto [m, p] : dp[j])
                {
                    // Give installation i to Marion
                    if (m + a[i] <= mid)
                    {
                        new_dp[j + 1].insert({m + a[i], p});
                    }
                    // Give installation i to Petra
                    if (p + a[i] <= mid)
                    {
                        new_dp[j + 1].insert({m, p + a[i]});
                    }
                }
            }

            dp = move(new_dp);
        }

        if (!dp[k].empty())
        {
            ans = mid;
            hi = mid - 1;
        }
        else
        {
            lo = mid + 1;
        }
    }

    return ans;
}

int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cout << editorial(k, a) << endl;
    return 0;
}