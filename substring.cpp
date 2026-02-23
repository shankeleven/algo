#include <bits/stdc++.h>

using namespace std;

long long dfs(vector<vector<long long>> &edge,string s,vector<long long>&topsort, char ch){

    vector<long long> dp(edge.size(),0);

    long long max=0;
    for(long long i=topsort.size()-1;i>-1;i--){
        if(s[topsort[i]]==ch) dp[topsort[i]]++;
        long long tot=0;
        for(long long x: edge[topsort[i]]){
            // dp[i]+=dp[x];
            tot=std::max(tot,dp[x]);
        }
        dp[topsort[i]]+=tot;
        max= std::max(max,dp[topsort[i]]);
    }
    return max;
}


int main(){
    long long n, m;
    cin>>n>>m;
    vector<vector<long long>> edge(n);
    vector<long long> indegree(n,0);
    string s;
    cin>>s;

    for(long long i=0;i<m;i++){
        long long u,v;
        cin>>u>>v;
        u--;v--;
        edge[u].push_back(v);
        indegree[v]++;
    }

    priority_queue<long long,vector<long long>,greater<long long>> pq;

    for(long long i=0;i<n;i++){
        if(indegree[i]==0) pq.push(i);
    }

    vector<long long> topsort;
    while(!pq.empty()){
        long long x=pq.top();
        pq.pop();
        topsort.push_back(x);
        for(long long u:edge[x]){
            --indegree[u];
            if(indegree[u]==0) pq.push(u);
        }
    }

    if(topsort.size()<n){
        cout<<"-1";
        return 0;
    }

    // for(long long i=0;i<n;i++){
    //     cout<<s[topsort[i]]<<" ";
    // }
    // cout << endl;

    long long ans=0;

    for(long long i=0;i<26;i++){
        ans = std::max(ans,dfs(edge,s,topsort,'a'+i));
        // cout << ans << " " << char('a' + i)<<endl;
    }
    cout<<ans<<endl;
}
