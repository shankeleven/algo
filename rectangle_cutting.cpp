#include <bits/stdc++.h>
using namespace std;

int main (){
    int a,b;
    cin>>a>>b;

    vector<vector<int>> dp(a+1, vector<int>(b+1,600));

    for(int i=0;i<= std::min(a,b);i++){
        dp[i][i]=0;
    }


    for(int i=1;i<=a;i++){
        for(int j=1;j<=b;j++){
            // now we go with either a vertical cut or a horizontal cut

            for(int k=1;k<i;k++){
                dp[i][j] = std::min(dp[i][j], dp[k][j]+dp[i-k][j]+1);
            }

            for(int k=1;k<j;k++){
                dp[i][j] = std::min(dp[i][j], dp[i][k]+dp[i][j-k]+1);
            }
        }
    }

    cout<<dp[a][b];

}
