#include <bits/stdc++.h>
using namespace std;


vector<string> gray(int n){
    if( n==1){
        return {"0","1"};
    }

    auto step = gray(n-1);

    vector<string> ans;

    for(string s: step){
        ans.push_back("0"+s);
    }
    for( auto i = step.rbegin();i!=step.rend();i++){
        ans.push_back("1"+*i);
    }

    return ans;
}

int main(){
    int n;
    cin>>n;


    vector<string> ans = gray(n);
    for(auto i: ans){
        cout<<i<<"\n";
    }


}
