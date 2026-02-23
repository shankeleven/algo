#include <bits/stdc++.h>

using namespace std;

int solve(vector<int> &vaults)
{
    int n = vaults.size();
    if (n == 0)
        return 0;
    if (n == 1)
        return vaults[0];

    vector<int> dp(n);

    // Base cases
    dp[0] = vaults[0];
    dp[1] = max(vaults[0], vaults[1]);

    for (int i = 2; i < n; i++)
    {
        dp[i] = max(vaults[i] + dp[i - 2], dp[i - 1]);
    }

    return dp[n - 1];
}

int main(){
        int n;
        cin >> n;

        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        cout << solve(arr) << endl;

        return 0;
}