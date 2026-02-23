#include <bits/stdc++.h>

using namespace std;

#define inf 2e18
#define ll long long

ll dp[64][64];


int msk (ll mask , ll i){
  return (mask >> i) & 1;
}

int bits(ll x){
    int ans = 0;
    for (;x;x&=(x-1)) ans++;
    return ans;
}


ll kbits(ll x,int k){
            ll Answer = (k == bits(x));
            for (int i = 63; i >= 0 && k>=0; i -- )
             if (msk(x,i))
              Answer+=dp[i][k--];
            return Answer;
}

int main()
{
      ll m;
      ll k;
      cin >> m >> k;


    dp[0][0] = 1;
    for (int i = 1; i <= 63 ;i ++ )
     {
      for (int j = 0 ; j <= i ; j ++ ){
          dp[i][j]=dp[i-1][j]+((j)?(dp[i-1][j-1]):0);
      }
    }

    ll left = 1 , right = inf/2;
    while (left<right)
    {
          ll mid = left + (right-left)/2;
          if (kbits(mid*2,k)-kbits(mid,k)<m) left = mid+1;
          else
           right = mid;
    }

    cout<< left;
}
