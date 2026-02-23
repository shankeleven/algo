#include <bits/stdc++.h>
using namespace std;

int main(){
 string s1, s2;
 cin >> s1 >> s2;

 int n = s1.length();
 int m = s2.length();

 vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

    // base condition

    for(int i=0;i<=n;i++){
        dp[i][0]=i;
    }
    for(int i=0;i<=m;i++){
        dp[0][i]=i;
    }

    // transition

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j]= dp[i-1][j-1];
                continue;
            }

            int replace = 1+dp[i-1][j-1];
            int del1 = 1+ dp[i-1][j];
            int del2 = 1+ dp[i][j-1];


            

            // if(i==3 && j==4){
            //     cout << replace << "|" << del1 << "|" << del2 << endl;
            // }

            dp[i][j] = std::min(replace, std::min(del1, del2));

        }
    }


    cout<< dp[n][m];
}


int mixer( vector<std::map<int,std::pair<int,int>>> &writer){

}