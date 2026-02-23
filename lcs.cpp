#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n, m;
    cin >> n >> m;

    vector<int> arr(n), brr(m);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < m; i++)
    {
        cin >> brr[i];
    }

    vector<vector<int>> dp(n, vector<int>(m, 0));
    vector<vector<int>> backtrack(n, vector<int>(m, 0));

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == brr[0])
            dp[i][0] = 1;
        else if( i>0)
            dp[i][0] = dp[i-1][0];
    }

    for (int i = 0; i < m; i++)
    {
        if (brr[i] == arr[0])
            dp[0][i] = 1;
        else if (i > 0)
            dp[0][i] = dp[0][i-1];
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j < m; j++)
        {
            dp[i][j] = max(dp[i][j], dp[i - 1][j]);
            dp[i][j] = max(dp[i][j], dp[i][j - 1]);

            if (arr[i] == brr[j])
            {
                dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + 1);
            }

            if (dp[i][j] == dp[i - 1][j])
                backtrack[i][j] = -1;

            if (dp[i][j] == dp[i][j - 1])
                backtrack[i][j] = -1;

            else
                backtrack[i][j] = arr[i];
        }
    }

    cout << dp[n - 1][m - 1] << "\n";

    // for (int i = 0; i < n;i++){
    //     for (int j = 0; j < m;j++){
    //         cout << backtrack[i][j] << "|";

    //     }
    //     cout << "\n";
    // }

    int i = n - 1, j = m - 1;
    vector<int> result;
    while (i >= 0 && j >= 0)
    {
        if (arr[i] == brr[j])
        {
            result.push_back(arr[i]);
            i = i - 1;
            j = j - 1;
        }
        else if (i == 0)
            j = j - 1;
        else if (j == 0)
            i = i - 1;
        else if (dp[i - 1][j] > dp[i][j - 1])
            i = i - 1;
        else
            j = j - 1;
    }
    reverse(result.begin(), result.end());
    for (int x : result)
        cout << x << " ";
}
