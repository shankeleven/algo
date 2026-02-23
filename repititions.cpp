#include <bits/stdc++.h>
#define rep(i, a, n) for (ll i = a; i < n; i++)
#define MOD 1000000007
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define LINF 1e18
#define unsigned ll
#define pb push_back
#define vi vector<ll>
#define vvi vector<vector<ll>>
const ll M = 1e9 + 7;
const ll N = 1000004;
#define ff first
#define ss second
#define f first
#define s second
#define P 1000000007
#define mod 1000000007
using namespace std;

struct Point
{
 long long x, y;
};


long long cross(const Point &O, const Point &A, const Point &B)
{
 return (A.x - O.x) * (B.y - O.y) - (A.y - O.y) * (B.x - O.x);
}


vector<Point> parseCoordinates(const string &input)
{
 vector<Point> result;
 size_t start = 0;
 while (true)
 {
  auto openPos = input.find('(', start);
  if (openPos == string::npos)
   break;
  auto closePos = input.find(')', openPos);
  if (closePos == string::npos)
   break;
  auto commaPos = input.find(',', openPos);
  if (commaPos == string::npos || commaPos > closePos)
   break;
  long long x = stoll(input.substr(openPos + 1, commaPos - openPos - 1));
  long long y = stoll(input.substr(commaPos + 1, closePos - commaPos - 1));
  result.push_back({x, y});
  start = closePos + 1;
 }
 return result;
}


void dfs(){
     int n,m;
     cin >> n >> m;
     vector<ll> edges(500);
     
}

int main()
{
 ios::sync_with_stdio(false);
 cin.tie(nullptr);

 string s;
 cin >> s;

 vector<Point> pts = parseCoordinates(s);
 int n = pts.size();
 for (int i = 0; i < n; i++)
  cin >> pts[i].x >> pts[i].y;
 sort(pts.begin(), pts.end(), [](auto &a, auto &b)
      { return (a.x < b.x) || (a.x == b.x && a.y < b.y); });

 vector<Point> hull;
 // Build lower hull
 for (int i = 0; i < n; i++)
 {
  while (hull.size() > 1 && cross(hull[hull.size() - 2], hull[hull.size() - 1], pts[i]) <= 0)
   hull.pop_back();
  hull.push_back(pts[i]);
 }
 // Build upper hull
 for (int i = n - 2, k = hull.size() + 1; i >= 0; i--)
 {
  while (hull.size() >= k && cross(hull[hull.size() - 2], hull[hull.size() - 1], pts[i]) <= 0)
   hull.pop_back();
  hull.push_back(pts[i]);
 }

 cout << hull.size() - 1 << "\n";
 return 0;
}