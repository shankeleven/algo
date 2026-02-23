#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define mod 1000000007
#define LINF 1e18


// #define pi std::pair<int, int>;

ll check_max(vector<ll> &a, ll n) {
      auto max_poss = [&](ll mid) {
        ll extra = 0;
        for (ll i = 0; i < n; i++) {
          if (a[i] > mid) {
            extra += a[i] - mid;
          } else {
            extra = max((ll)0, extra - (mid - a[i]));
          }
        }
        return extra == 0;
      };
 
      ll l = 0, r = 1e12, res = r;
      while (l <= r) {
        ll mid = (l + r) / 2;
        if (max_poss(mid)) {
          res = mid;
          r = mid - 1;
        } else {
          l = mid + 1;
        }
      }
      return res;
    };


ll check_min(vector<ll> &a, ll n) {
      auto min_poss = [&](ll m) {
        ll extra = 0;
        for (ll i = 0; i < n; i++) {
          if (a[i] >= m) {
            extra += a[i] - m;
          } else {
            extra -= m - a[i];
            if (extra < 0) return false;
          }
        }
        return true; 
      };
 
      ll l = 0, r = 1e12, res = l;
      while (l<= r) {
        ll m = (l + r) / 2;
        if (min_poss(m)) {
          res = m;
          l= m + 1;
        } else {
          r = m - 1;
        }
      }
      return res;
    };


void solve(char a, char b){
  vector<string> str = {
      "qwertyuiop",
      "asdfghjkl ",
      "zxcvbnm"};

  int x, y;
  int c,d;
  for (int i = 0;i<3;i++){
    for (int j = 0;j<str[i].size();j++){
      if (str[i][j] == a){
        x = i;
        y = j;
        // break;
      }
      if (str[i][j] == b){
        c = i;
        d = j;
        // break;
      }
    }
  }

  cout<<abs(x-c)+abs(y-d)<<endl;
}



void solve1(vector<vector<int>>& times, int targetFriend){


  
}

int main() {

  int t;
  cin >> t;
  int test = t;

  while(t--){

    string s;
    int n;
    cin>>n;
    cin >> s;

    vector<int> D(n,0);
    for(int i = 0; i < n; i++){
      cin >> D[i];}

    vector<int> E(n,0);
      E[n - 1] = (s[n - 1] == 'B') ? 1 : 0;
       for (int i = n - 2; i >= 0; i--) {
        if (s[i] == 'B') {
            E[i] =E[i + 1] + 1;
        } else {
            E[i] = 0;
        }}
    int doable = -1, operations = 0 ,done = -1;
    bool finished = false;  
    for(int i = 0; i < n; i++){
      if(s[i]=='R'){
        doable = max(doable, i + D[i]);
      }
      else{
        if(i<=done){
          // doable = max(doable,i + D[i]);
          continue;  }
        else if(i>done&& i<=doable){
          operations++;
          done = doable;
        }
        else{
          cout << -1 << endl;
            finished = true;
            break;
            }}}
    if(!finished){
    // cout << "Case " << test-t << ": " << operations << endl;
    cout << operations << endl;
      }   
     }
    }








  // int n, q;

  // cin >> n >> q;
  // ll ways = 1;
  // int remain = n;
  // while (q--)
  // {
  //   int t,a, b;
  //   cin >>t>> a >> b;
  //   remain -=(b-a + 1);
  //   // cout << (a-1)*n + b << endl;
  //   if(t==1){
  //     ways *= 2;
  //   }
  //   else{
  //     ways *= 2;
  //     ways *= 2^(b-a);
  //   }
  //   cout <<"ways: "<< ways << endl;
  // }
  // ways *= 2^remain;
  

  // cout << ways << endl;



  //   int n, x;
  //   cin >> n >> x;
  //   vector <ll> a(n);
  //   ll max_coin=0;
  //   for (int i = 0; i < n; i++)
  //   {
  //     cin >> a[i];
  //   }

  //   sort(a.begin(),a.end()-1);
  // vector<vector<ll>> dp(n+1,vector<ll>(x+1,0));

  // int t;
  // std::cin >> t;
  // while(t--){

  //   vector<int> a(5,0);
  //   vector<int> b(5,0);
  //   int y;
  //   std::cin >> y;

  //     int x;
  //     int i = 0;
  //     while (y > 0)
  //     {
  //       x = y%10;
  //       y = y/10;
  //   // cout << "y : " << y << endl;
  //   // cout << "x : " << x << endl;
  //     if(x == 1) a[i] = 1;
  //     else if(x==3) a[i] = 4;
  //     else if(x==5)  a[i] = 6;
  //     else if(x==7)  a[i] = 9;
  //     // cout << "a[i] : " << a[i] << endl;
  //     i++;
  //     }

  //   std::cin >> y;
  //   // cout << "y : " << y << endl;
  //   // for(int i = 0; i < 5; i++){
  //      x=0;
  //     i = 0;
  //     while (y>0){
  //       x = y%10;
  //       y = y/10;
  //     if(x == 1) b[i] = 1;
  //     else if(x==3) b[i] = 4;
  //     else if(x==5) b[i] = 6;
  //     else if(x==7)  b[i] = 9;
  //     i++;
  //   }

  // cout << "a[i] : ";
  // for(int i = 0; i < 5; i++){
  //   cout << a[i] << " ";
  // }
  //   cout << endl;
  // cout << "b[i] : ";
  //   for(int i = 0; i < 5; i++){
  //   cout << b[i] << " ";
  // }
  //   cout << endl;




  // int sum = 0;

  // for(int i = 0; i < 5; i++){
  //   sum += (a[i] - b[i]);
  // }

  // cout << sum << endl;

// int n, k;
//   std::cin >> n >> k;
//   vector<ll> a(n);
//   for (int i = 0; i < n;i++){
//     std::cin >> a[i];
//   }

//   sort(a.begin(),a.end());
//   ll max = 0, min = 0;

//   for (int i = 0; i < k;i++){
//     max += a[n-2-(2*i)];
//   }

//     for (int i = 0; i < k; i++)
//     {
//       if(i==(k-1)){
//         min += a[n-2-(2*i)];
//         break;
//       }
//       min += a[i];
//     }
//     cout << min << " " << max << endl;
  // }


// ///
// std::cin>>t;
//     while (t--) {
//         int n,k;
//         cin>>n>>k;
//        	int a[n];
//        	for(int i=0;i<n;i++){
//        		cin>>a[i];
//        	}
//        	sort(a,a+n);
//        	ll a1=0,a2=0;
//        	for(int i=0;i<k-1;i++){
//        		a1+=a[i];
//        	}
//        	a1+=a[n-1-k];
//        	for(int i=n-2;i>n-2-2*k;i-=2){
//        		a2+=a[i];
//        	}
//        	cout<<a1<<" "<<a2<<endl;
//     }

///
  













// for(int i=0;i<=n;i++){
//   dp[i][0] = 1;
// }
// for(int i = n-1; i >=0; i--){
//   for (int j = 1;j<=x;j++){
//     ll picking = 0;
// if(j-a[i]>=0){
//    picking = dp[i][j-a[i]];}
//     ll skipping = dp[i+1][j];
//     dp[i][j] = (picking + skipping)%mod;
//   }
  // for(ll i = 0; i <= x; i++){
  //   cout<<i<<" "<<dp[i]<<endl;
  // }
// }
// cout<<dp[0][x]<<endl;}

// ll n,m;
// cin>>n>>m;

// // vector<ll> dp(n + 1, LINF);
// vector<int> a(n,0);
// for(int i=0;i<n;i++){
//   cin >> a[i];
// }


// vector<vector<ll>> dp(n + 1, vector<ll>(m + 1, 0));
// //dp[index][value]
// int first = -1;
// int first_index = -1;
// for (int i = 0; i < n; i++)
// {
//   if(a[i]!=0){
//     first = a[i];
//     first_index = i;
//     break;
//   }
// }

// dp[first_index][first] = 1;

// for (int i = 1; i <= n; i++)
// {
//   for (int j = 1; j <= m; j++)
//   {
//     if (a[i - 1] != 0)
//     {
//       dp[i][j] = 0;
//       if (j != a[i - 1])
//       {
//         continue;
//       }
//     }
//     dp[i][j] = dp[i - 1][j] + dp[i - 1][j - 1] + dp[i - 1][j + 1];
//   }
//   } 

// // dp [money] [index]
// // vector<vector<ll>> dp(x + 1, vector<ll>(n+ 1, 0));



// for (int i = first_index; i >0; i--)
// {
//   for (int j = 1; j <= m; j++)
//   {
//     dp[i][j] = dp[i + 1][j] + dp[i + 1][j - 1] + dp[i + 1][j + 1];
//   }
//   }







// // for (int i = 0; i <= n; i++)
// // {
// //   for (int j = 0; j <= m;j++){
// //     cout << dp[i][j]<<" ";
// //   }
// //   cout << endl;
// // }


// if(a[n-1]!=0){
//   cout << dp[n][a[n - 1]]%mod<<endl;
//   return 0;
// }
// else{
//   ll sum = 0;
//   for (int j = 1; j <= m; j++)
//   {
//     sum += dp[n - 1][j];
//   }
//   cout << sum%mod << endl;



// }
// }



// dp[0] = 0;
// for (int i = 1; i <= n;i++){
//   if(i<10){
//     dp[i] = 1;
//     continue;
//   }
//   vector<ll> digits;
//   int dig = i;
//   while(dig>0){
//     int num = dig % 10;
//     dig /= 10;
//     digits.push_back(num);
//   }
//   for(ll num:digits){
//     if (num==0) continue;
//     dp[i] = min(dp[i],1+ dp[i - num]);
//   }
// }








// }
// }