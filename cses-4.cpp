#include <bits/stdc++.h>
using namespace std;

#define mod 1000000007


int main(){

 ios_base::sync_with_stdio(false);
 cin.tie(NULL);

 int n,x;
 cin >> n >> x;

 vector<int> arr(n);
 for (int i = 0; i < n;i++){
  cin >> arr[i];
 }

 vector<vector<int>> dp(x + 1, vector<int>(n, 0));

 for (int i = 0; i < n;i++){
  dp[0][i] = 1;
 }

 for (int i = 1; i <=x;i++){
  for (int j = n-1; j >=0;j--){
   int pick = (i >= arr[j]) ? dp[i - arr[j]][j] : 0;
   int skip = (j < n - 1) ? dp[i][j + 1] : 0;

   dp[i][j] = (pick + skip)% mod ;
  }
 }
 
 cout << dp[x][0];
}

