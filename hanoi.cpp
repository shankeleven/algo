#include <bits/stdc++.h>

using namespace std;

int hanoi_count(){
    int n;
    cin>>n;

    vector<int> dp(n+1);

    if(n==1){
        cout<< 1;
        return 0;
        }
    dp[1]=1;

    for(int i=2;i<=n;i++){
        dp[i] = 2*dp[i-1]+1;
    }
    cout<<dp[n];
    return dp[n];
}

vector<pair<int,int>> hanoi(int n, int l, int mid, int r){
    if(n==1){
        return {{l,r}};
    }

    vector<pair<int,int>> res;
auto left = hanoi(n-1, l, r, mid);
res.insert(res.end(), left.begin(), left.end());

// res.push_back(left);

res.push_back({l, r});

auto right = hanoi(n-1, mid, l, r);
res.insert(res.end(), right.begin(), right.end());


    return res;
}



int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;

    vector<pair<int, int>> res = hanoi(n,1,2,3);

    cout << res.size() << '\n';
    for(auto x:res){
        cout << x.first << " " << x.second << '\n';
    }

    return 0;
}
