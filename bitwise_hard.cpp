#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll mod = 1e9+7;



int main(){
   ll n;
   cin >> n;

    vector<ll> a(n+1);
    vector<ll> XOR(n+1);
    set<ll> s;
    ll rep=-1 , index = -1;
    ll repeater=-1;
    ll found = -1;
    ll alterego = -1;
    ll ask = -1;

    for(ll i = 1; i <= n; i++){

        if(i==1) {
            XOR[i] = 0;
            continue;}
        
        cout<<"XOR "<<1<<" "<<i<<endl;

        cin>>XOR[i];
        if (s.count(XOR[i])==1) { rep = XOR[i]; index = i;}
        s.insert(XOR[i]);
    }
    // n-1 queries done 

    if(rep!=-1 && index!=-1){
        for(int i = 1; i < index; i++){
            if (XOR[i]==XOR[index]){
                cout<<"AND "<< i << " " << index<<endl;
                cin >> repeater;
                break;
            }
        }
    }
    else{
        for(int i = 1; i <= n; i++){
            if (i==1) continue;
            if (XOR[i]==((1<<(ll)log2(n))-1)){
            alterego = i;
            }
        }
        ask = (alterego==n)?alterego-1:alterego+1;
        ll x, y;
        cout << "AND " << ask << " " << 1 << endl;
        cin >> x;

        cout<<"AND "<< ask << " " << alterego   <<endl;
        cin >> y;

        found = x | y;
    }


    ll multiplier = (index == -1) ? XOR[ask]^found : XOR[index]^repeater;

    for(int i = 1; i <= n; i++){
        a[i] = XOR[i]^multiplier;}
    cout << "! " << endl;
    for (int i = 1; i <= n; i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
