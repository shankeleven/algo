#include <bits/stdc++.h>
using namespace std;

int main (){

    long long t;
    cin >> t;
    while(t--){
    int a,b;
    cin >>a>>b;

    if(a>b){
            long long c = b;
            b =a;
            a = c;
        }
    if(b>2*a){
        cout << "NO" << endl;
        continue;
        }
    if((a+b)%3==0){
        cout << "YES" << endl;
        continue;
        }
    cout << "NO" << endl;

    }

}
