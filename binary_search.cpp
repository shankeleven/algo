#include <bits/stdc++.h>
using namespace std;

vector<int> arr(100005);
int n,x;


bool bitonic_peak(int n){
    if(n==0) return true;
    return arr[n]>=arr[n-1];
}

bool check(int n){
    if(n==0) return true;
    return arr[n]>=arr[n-1];
}


int binary(){
    int ans = 0;
    int l=0,r=n-1;
    while(l<=r){
        int mid = (l + r) / 2;
        if(check(mid)){
            ans = mid;
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }

    priority_queue<int,vector<int>,greater<int>> pq;
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=0;i<n;i++){
        cin>> arr[i];
    }

    int ans = binary();
    cout << ans;
}
