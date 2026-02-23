#include <bits/stdc++.h>

using namespace std;
long long dp[20][2][2][11][2];


string s1,s2;
int len;

long long digitdp(int i, int lo, int hi, int dig, int started){
    if(i==len) return 1;

    if(dp[i][lo][hi][dig][started]!= -1) return dp[i][lo][hi][dig][started];

    dp[i][lo][hi][dig][started]=0;
    int ulim=9;
    int llim=0;

    if(lo==1) llim=s1[i]-'0';
    if(hi==1) ulim=s2[i]-'0';

    for(int index=llim;index<=ulim;index++){
        if(index==dig && started == 1) continue;
        int nhi= hi;
        int nlo= lo;

        if(index!= s2[i]-'0') nhi=0;
        if(index!= s1[i]-'0') nlo=0;


if(started==0){
    if(index==0)
        dp[i][lo][hi][dig][started] += digitdp(i + 1, nlo, nhi, 10, 0);
    else 
        dp[i][lo][hi][dig][started] += digitdp(i + 1, nlo, nhi, index, 1);
}
else{
        dp[i][lo][hi][dig][started] += digitdp(i+1,nlo, nhi,index,started);
}
    }

    return dp[i][lo][hi][dig][started];

}




int main(){
    memset(dp,-1,sizeof(dp));
    cin>>s1>>s2;
    while(s2.length()>s1.length()) s1= '0'+s1;

    len = s2.length();

    long long ans= digitdp(0,1,1,10,0);

    cout<< ans;


}
