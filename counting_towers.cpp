#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007


int main(){

    vector<vector<long long>> dp(1000001, vector<long long>(2));

    dp[1][0]=1;
    dp[1][1]=1;

    for(int i=2;i<1000001;i++){

        dp[i][0] = (4*dp[i-1][0]%mod)+ dp[i-1][1];
        dp[i][0]%=mod;
        dp[i][1] = dp[i-1][0] + (2*dp[i-1][1]%mod);
        dp[i][1]%=mod;
    }

    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        cout<< (dp[n][0]+dp[n][1])%mod<<'\n';
    }
}
