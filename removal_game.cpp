#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    vector<vector<long long>> dp(n+1,vector<long long>(n+1));

    // base condition
    for(int i=1;i<=n;i++){
        dp[i][n-i]= arr[i-1];
    }

    // transition
    for(int i=0;i<n+1;i++){
        for(int j=0;j<=n;j++){
            if(i+j>=n) {
                dp[i][j]=-1;
                continue;
            }
            if(i==n-1-j) continue;
            int l = (i < n) ? arr[i] + dp[i + 1][j] : -1;
            int r = (j >= 1) ? arr[n-2-j]+dp[i][j - 1] : -1;
            dp[i][j] = std::min(l,r);
        }
    }


    cout<< dp[0][0];

}
