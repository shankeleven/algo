#include <bits/stdc++.h>

#define ll long long
#define endl "\n"
// #define int long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define mod 1000000007
#define LINF 1e18
#define unsigned int

#define pb push_back
#define vi vector<int>
#define vvi vector<vector<int>>
#define rep(i, a, b) for (int i = a; i < b; i++)
#define REP(i, a, b) for (int i = a; i < b; i++)

using namespace std;

void splitString(const string &input, string &word1, string &word2)
{
    size_t spacePos = input.find(' ');
    word1 = input.substr(0, spacePos);
    word2 = input.substr(spacePos + 1)   ;
}


int msolve(int s , int vioi){
    vector<int> str(10, 0);
    for(auto x)

}
int main()
{
    int n;
    cin >> n;
    int num = n;
    cin.ignore();
    vector<bool> set(n + 1);
    vector<int> unset1, set1, unset2;
    int pivot1 = -1, pivot2 = -1;
    int pivotcount = 0;
    bool failed = false;
    string wor = "shasha";

    for (int i = 1; i <= n;i++)
    {
        string s;
        getline(cin, s);
        string word1, word2;
        splitString(s, word1, word2);
        if (word1 == "set" && word2 == "true")
        {
            set[i] = 1;
            pivotcount++;
            pivot1 = i;
        }
        else if (word1 == "set" && word2 == "false")
        {
            set[i] = 0;
        }
        else if (word1 == "unset" && word2 == "true")
        {
            set[i] = 1;
            pivotcount++;
            pivot2 = i;
        }
        else if (word1 == "unset" && word2 == "false")
        {
            set[i] = 0;
        }
    }
    int m;
    cin >> m;
    for (int i = 1; i <= m; i++)
    {
        int u, v;
        cin >> u >> v;
        if(set[u]==1&&set[v]==1){
            if(pivotcount==0){
                failed = true;
                break;
            }
            set1.push_back(u);
            set1.push_back(v);
        }
        else if (set[u] == 0 && set[v] == 0){
            unset1.push_back(u);
            unset1.push_back(v);
        }
        else if (set[u] == 0 && set[v] == 1){
            if (pivotcount == 0)
            {
                failed = true;
                break;
            }
            unset1.push_back(u);
            set1.push_back(u);
            
        }
        else if (set[u] == 1 && set[v] == 0){
            if (pivotcount < 2)
            {
                failed = true;
                break;
            }
            set1.push_back(u);
            unset1.push_back(u);
        }
    }

    for(auto x:unset1){
        cout << x << " ";
    }
    cout << endl;
    for (auto x : set1)
    {
        cout << x << " ";
    }
    cout << endl;
    for (auto x : unset2)
    {
        cout << x << " ";
    } 
    string reved(wor.rbegin(), wor.rend());
    cout << reved;
    string sulti(wor.begin(), wor.end());
    cout << endl
         << sulti;
}
 