#include <bits/stdc++.h>

using namespace std;
#define ll long long 

#define mod 1000000007

int main(){

 ll n, x;
 cin >> n >> x;
 std::vector<ll> coins(n);
 for (ll i = 0; i < n;i++){
  cin >> coins[i];
 }

 vector<vector<ll>> dp(n+1, vector<ll>(x+1, 0));

 for (ll i = 0; i <= n;i++){
  dp[i][0] = 1;
 }

 for (ll i = n - 1; i >= 0; i--)
 {
  for (ll j = 1; j <= x; j++)
  {
   if (j >= coins[i])
   {
    dp[i][j] += dp[i][j - coins[i]];
    dp[i][j] %= mod;
   }
   if (i + 1 < n)
   {
    dp[i][j] += dp[i + 1][j]; // Exclude the current coin

    dp[i][j] %= mod;
   }
  }
 }


 ll ans = dp[0][x] % mod;
 cout << ans;
}