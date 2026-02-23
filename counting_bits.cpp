#include <bits/stdc++.h>

#define mod 1000000007

using namespace std;
int main(){
  int n, x;
  cin >> n >> x;

  vector<int> price(n, 0);
  vector<int> pages(n, 0);

  for (int i = 0; i < n;i++){
    cin >> price[i];
  }
  for (int i = 0; i < n; i++)
  {
    cin >> pages[i];
  }

    vector<vector<int>> dp(x + 1, vector<int>(n + 1, 0));

  // base condition
  for (int i = 0; i < n;i++){
    dp[0][i] = 0;
  }
  //transition

  for (int j = n-1; j >= 0;j--){
  for (int i = 1; i <= x;i++){
      int pick= (i >= price[j] && j < n) ? (dp[i - price[j]][j + 1] + pages[j]) : 0;
      int skip = (j<(n-1) && j<n) ?dp[i][j + 1]:0;
      dp[i][j] = max(pick, skip);
  }  }
      cout << dp[x][0];
    }