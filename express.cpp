#include<bits/stdc++.h>
#define rep(i,a,n) for(int i=a;i<n;i++)
#define MOD 1000000007
#define ll long long
#define endl "\n"
// #define int long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define LINF 1e18
#define unsigned int
 
#define pb push_back
#define vi vector<int>
#define vvi vector<vector<int>>


//mod functions
int mod=1e9+7;
int add(int a,int b){a+=b;if(a>=mod)a-=mod;return a;}
int sub(int a,int b){a-=b;if(a<0)a+=mod;return a;}
int mul(int a,int b){return (a*1ll*b)%mod;}
///



bool is_odd_power_of_two(long long n) {
    if (n == 0 || (n & (n - 1)) != 0)
        return false;
    int exponent = 0;
    while (n > 1) {
        n >>= 1;
        exponent++;
    }
    return exponent % 2 == 1;
}


ll big2(ll n) {
    ll k = 1;
    while (k <= n) {
        k = k<< 1; 
    }
    return k/2;
}



void countbits(ll n, int &count_even_bits, int &count_odd_bits) {
    count_even_bits = 0;
    count_odd_bits = 0;
    int position = 0;
    while (n > 0) {
        if (n & 1) {
            if (position % 2 == 0)
                count_even_bits++;
            else
                count_odd_bits++;
        }
        n >>= 1;
        position++;
    }
}

using namespace std;
const int N = 2500;
int dp[N+1][N+1],ncr[N+1][N+1],pows[N+1][N+1];
int main()
{
	for(int i=0;i<=N;i++){
		ncr[i][0]=1;
		pows[i][0]=1;

		for(int j=1;j<=i;j++){
			ncr[i][j]=add(ncr[i-1][j],ncr[i-1][j-1]);
        }
		int a=add(ncr[i][2],i);
		for(int j=1;j<=N;j++){
			pows[i][j]=mul(pows[i][j-1],a);
        }
        int M = N / n;
        dp[n][1] = 1;
        for (int m = 2; m <= M; m++)
        {
            dp[n][m] = pows[m - 1][n];
            for (int i = 1; i <= n; i++)
            {
                for (int j = 1; j < m; j++)
                {
                    dp[n][m] = add(dp[n][m], mul(ncr[n][i], mul(dp[i][j], pows[m - j][n - i])));
                }
            }
            dp[n][m] = sub(pows[m][n], dp[n][m]);
        }
    for(int n=1;n<=N;n++){
		int M=N/n;
		dp[n][1]=1;
		for(int m=2;m<=M;m++){
			dp[n][m]=pows[m-1][n];
			for(int i=1;i<=n;i++){
				for(int j=1;j<m;j++){
					dp[n][m]=add(dp[n][m],mul(ncr[n][i],mul(dp[i][j],pows[m-j][n-i])));
                    }
                    }
			dp[n][m]=sub(pows[m][n],dp[n][m]);
		}
	}
	int t;
    cin >> t;
    while (t--)
    {
        int n,m;
		cin>>n>>m;
        cout<<dp[n][m]<<'\n';
    }
}