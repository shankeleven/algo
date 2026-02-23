#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
int n; cin>>n;

    vector<bool> ok(n+1,false);
    for(int i=1;i<n;i++)
    {
        int x; cin>>x;
        ok[x] = true;
    }

    for(int i=1;i<=n;i++)
    {
        if(!ok[i]){
            cout<< i<<endl;
            break;
        }

    }
}
