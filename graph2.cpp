#include <bits/stdc++.h>
using namespace std;

int main()
{

    long long bigHits;
    if (!(cin >> bigHits))
        return 0; // no input

    vector<long long> a;
    long long val;
    while (cin >> val)
        a.push_back(val);

    int n = (int)a.size();
    if (n == 0)
    {
        // Build ans for empty bricks case
        vector<vector<long long>> ans;
        ans.reserve(3);
        ans.push_back({0});
        ans.push_back({-1});
        ans.push_back({-1});
        return ans;
    }

    long long totalSmall = 0;
    for (auto v : a)
        totalSmall += v;

    vector<pair<long long, int>> cand;
    cand.reserve(n);
    for (int i = 0; i < n; ++i)
        if (a[i] > 1)
            cand.emplace_back(a[i], i);

    sort(cand.begin(), cand.end(),
         [](const auto &x, const auto &y)
         { return x.first > y.first; });

    int use = (int)min<long long>(bigHits, cand.size());
    unordered_set<int> bigSet;
    bigSet.reserve(use * 2);
    long long saved = 0;
    for (int i = 0; i < use; ++i)
    {
        saved += (cand[i].first - 1);
        bigSet.insert(cand[i].second);
    }

    long long totalBlows = totalSmall - saved;

    vector<int> bigIdx, smallIdx;
    for (int i = 0; i < n; ++i)
    {
        if (bigSet.count(i))
            bigIdx.push_back(i + 1);
        else
            smallIdx.push_back(i + 1);
    }

    if (bigIdx.empty())
        bigIdx.push_back(-1);
    if (smallIdx.empty())
        smallIdx.push_back(-1);
    // Build ans 2D vector: [[totalBlows],[big... or -1],[small... or -1]]
    vector<vector<long long>> ans;
    ans.reserve(3);
    ans.push_back({totalBlows});
    vector<long long> bigVec;
    bigVec.reserve(bigIdx.size());
    for (int x : bigIdx)
        bigVec.push_back(x);
    ans.push_back(move(bigVec));
    vector<long long> smallVec;
    smallVec.reserve(smallIdx.size());
    for (int x : smallIdx)
        smallVec.push_back(x);
    ans.push_back({smallVec});

    // Output from ans
    cout << "[[";
    for (size_t r = 0; r < ans.size(); ++r)
    {
        if (r)
            cout << "], ["; // between rows
        for (size_t c = 0; c < ans[r].size(); ++c)
        {
            if (c)
                cout << ' ';
            cout << ans[r][c];
        }
    }
    cout << "]]\n";
    return 0;
}