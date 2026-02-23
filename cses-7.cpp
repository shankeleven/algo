#include <bits/stdc++.h>
using namespace std;

#define inf 1000000009

int main(){

 ios_base::sync_with_stdio(false);
 cin.tie(NULL);

 int n;
 cin >> n;

 vector<int> arr(n);
 for (int i = 0; i < n;i++){
  cin >> arr[i];
 }

 vector<int> ans(n + 1,inf);

 for (int i = 0; i < n;i++){
  auto prec = lower_bound(ans.begin(), ans.end(), arr[i] );
  *(prec) = min( arr[i], *(prec+1));
 }

 int max = 0;

 for (int i = n - 1; i >= 0;i--){
  // cout << ans[i] << endl;
  if (ans[i] != inf)
  {
   max = i;
   break;
  }
 }

  cout << max+1;
}

 