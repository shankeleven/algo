#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> highestPeak(vector<vector<int>> &isWater)
{
 
}

int main(){
 int n,m;
 vector<vector<int>> arr(n, vector<int>(m, -1));

 for (int i = 0; i < n;i++){
  for (int j = 0; j < m;j++){
   cin >> arr[i][j];
  }
 }
 int a;

 vector<vector<int>> height(n, vector<int>(m, -1));

 for (int i = 0; i < n; i++)
 {
  for (int j = 0; j < m; j++)
  {
    if(arr[i][j]==1){
     height[i][j] = 0;
     height[i + 1][j] = 1;
     height[i + 1][j + 1] = 1;
     height[i][j + 1] = 1;
    }
  }
 }
}

