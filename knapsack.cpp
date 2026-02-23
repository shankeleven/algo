#include <bits/stdc++.h>
#define ll long long


#define mod 1000000007

using namespace std;
int main()
{
 ll n, m;
 cin >> n >> m;
 vector<ll> arr(n,0);
 for (ll i = 0; i < n;i++){
  cin >> arr[i];
 }

 vector<vector<ll>> dp(n, vector<ll>(m+1, 0));
// dp[i][j] = number of arrays such that ith element is j


 // base condition
 if(arr[0]==0){
 for (ll i = 1; i <= m;i++){
  dp[0][i] = 1;
 }

 }

 else{
  dp[0][arr[0]] = 1;
 }

 //transition
 ll answer=0;

 for (ll i = 1; i < n;i++){

  if(arr[i]!=0){

   dp[i][arr[i]] += (arr[i] > 1) ? dp[i - 1][arr[i] - 1] : 0;
   dp[i][arr[i]] += dp[i - 1][arr[i]];
   dp[i][arr[i]] += (arr[i] < m) ? dp[i - 1][arr[i] + 1] : 0;
   dp[i][arr[i]] %= mod;

   if(dp[i][arr[i]]==0){
    answer = -1;
    break;
   }
   continue;
  }
  for (ll j = 1; j <= m;j++){


   dp[i][j] += (j>1)?dp[i - 1][j - 1]:0;
   dp[i][j] += dp[i-1][j];
   dp[i][j] += (j<m)?dp[i -1][j + 1]:0;
   dp[i][j] %= mod;
  }
 }

if(answer == -1){
 answer = 0;
}

else{
 if(arr[n-1]==0){
 for (ll i = 1; i <= m; i++)
 {
  answer += dp[n - 1][i];
  answer %= mod;
 }
 }

 else{
  answer += dp[n - 1][arr[n - 1]];
  answer %= mod;
 }

 // for (ll i = 0; i < n;i++){
 //  for (ll j = 1; j <= m;j++){
 //   cout << dp[i][j] << "|";
 //  }
 //  cout << endl;
 // }
}

  cout << answer;
}
