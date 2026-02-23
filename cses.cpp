#include <bits/stdc++.h>
#define ll long long
 
using namespace std;
 
ll mod = 1e9+7;
const ll LINF = 1e18;
 
void fast_io(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(NULL);
}
 
int main(){
    fast_io();
    int n, m;
    cin >> n >> m;

				int x1, y1, x2, y2;
    
    vector<vector<char>> arr(n+1, vector<char>(m+1));
    vector<vector<bool>> vis(n+1, vector<bool>(m+1, false));
 
        for (int i = 1; i <= n; i++)
        {      for (int j = 1; j <= m; j++)
            {  cin >> arr[i][j];  

												if(arr[i][j]=='A'){
																x1 = i;
																y1 = j;}
												if(arr[i][j]=='B'){
																x2 = i;
																y2 = j;
																}
												 }
        }

				// for (int i = 1; i <= n; i++)
    //     {      for (int j = 1; j <= m; j++)
    //         {  cout<< arr[i][j]; }
				// 								cout	<< endl;}

				vector<vector<pair<int,int>>> parent(n+1, vector<pair<int,int>>(m+1, {-1,-1}));
 
//     mutex m;
//     m.lock();


parent[x1][y1] = {0,0};

    function<void(int, int)> dfs = [&](int a, int b)
    {
    
    queue<pair<int, int>> q;
    q.push({a, b});
    while(!q.empty()){
    auto cd = q.front();
    q.pop();
    int i = cd.first;
    int j = cd.second;
    vis[i][j] = true;
				// string str = "";
 
    // cout<< "called for "<<  "i: "<<i<<" j: "<<j<<endl;
 
     if ((i + 1 <= n) && ((arr[i + 1][j] == '.')||( arr[i+1][j]=='B')) && !vis[i + 1][j]) {
                vis[i + 1][j] = true; 
																parent[i+1][j] = {i,j};
															q.push({i + 1, j});
            }
            if ((i - 1 > 0) && ((arr[i - 1][j] == '.') || (arr[i-1][j]=='B')) && !vis[i - 1][j]) {
                vis[i - 1][j] = true; 
																parent[i-1][j] = {i,j};
                q.push({i - 1, j});
            }
            if ((j + 1 <= m) && ((arr[i][j + 1] == '.')  || (arr[i][j+1]=='B')) && !vis[i][j + 1]) {
                vis[i][j + 1] = true; 
																parent[i][j+1] = {i,j};
                q.push({i, j + 1});
            }
            if ((j - 1 > 0) && ((arr[i][j - 1] == '.') || (arr[i][j-1]=='B')) && !vis[i][j - 1]) {
                vis[i][j - 1] = true;
																parent[i][j-1] = {i,j}; 
                q.push({i, j - 1});
            }
    } };
 
    dfs(x1, y1);

				// cout<< "x1: "<<x1<<" y1: "<<y1<<endl;
				// cout<< "x2: "<<x2<<" y2: "<<y2<<endl;

// cout<<endl<<endl;
// 				for(int i	= 1; i <= n; i++){
// 								for(int j = 1; j <= m; j++){
// 												cout <<"( " << parent[i][j].first<<" , "<< parent[i][j].second<< " ) " << " ";
// 								}
// 								cout << endl;
// 				}

				if(!vis[x2][y2]){
								cout << "NO"<<endl;
								return 0;
				}
				else{
								cout << "YES" << endl;
				}



string str = "";	









				while(parent[x2][y2] != make_pair(0,0)){
								// cout << x2 << " " << y2 << endl;
								auto p = parent[x2][y2];

								if(p.first == x2+1 && p.second == y2){
												str+= 'U';
								}
								if(p.first == x2-1 && p.second == y2){
												str+= 'D';
								}
								if(p.first == x2 && p.second == y2+1){
												str+= 'L';
								}
								if(p.first == x2 && p.second == y2-1){
												str+= 'R';
								}

								x2 = p.first;
								y2 = p.second;
				}


				reverse(str.begin(), str.end());
				
				cout << str.size() << endl;
				cout << str << endl;
}
