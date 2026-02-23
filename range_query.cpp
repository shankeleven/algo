#include <bits/stdc++.h>
#define rep(i, a, n) for (ll i = a; i < n; i++)
#define MOD 1000000007
#define ll long long
#define endl "\n"
// #define ll long long
// #define endl "\n"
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

template <typename Node, typename Update>
struct SegTree
{
 vector<Node> tree;
 vector<ll> arr; // type may change
 int n;
 int s;
 SegTree(int a_len, vector<ll> &a)
 { // change if type updated
  arr = a;
  n = a_len;
  s = 1;
  while (s < 2 * n)
  {
   s = s << 1;
  }
  tree.resize(s);
  fill(all(tree), Node());
  build(0, n - 1, 1);
 }
 void build(int start, int end, int index) // Never change this
 {
  if (start == end)
  {
   tree[index] = Node(arr[start]);
   return;
  }
  int mid = (start + end) / 2;
  build(start, mid, 2 * index);
  build(mid + 1, end, 2 * index + 1);
  tree[index].merge(tree[2 * index], tree[2 * index + 1]);
 }
 void update(int start, int end, int index, int query_index, Update &u) // Never Change this
 {
  if (start == end)
  {
   u.apply(tree[index]);
   return;
  }
  int mid = (start + end) / 2;
  if (mid >= query_index)
   update(start, mid, 2 * index, query_index, u);
  else
   update(mid + 1, end, 2 * index + 1, query_index, u);
  tree[index].merge(tree[2 * index], tree[2 * index + 1]);
 }
 Node query(int start, int end, int index, int left, int right)
 { // Never change this
  if (start > right || end < left)
   return Node();
  if (start >= left && end <= right)
   return tree[index];
  int mid = (start + end) / 2;
  Node l, r, ans;
  l = query(start, mid, 2 * index, left, right);
  r = query(mid + 1, end, 2 * index + 1, left, right);
  ans.merge(l, r);
  return ans;
 }

 void make_update(int index, ll val)
 {                                 // pass in as many parameters as required
  Update new_update = Update(val); // may change
  update(0, n - 1, 1, index, new_update);
 }
 Node make_query(int left, int right)
 {
  return query(0, n - 1, 1, left, right);
 }


 int findfirst(){

 }
};

struct Node1
{
 ll val; // may change
 Node1()
 {         // Identity element
  val = 0; // may change
 }
 Node1(ll p1)
 {          // Actual Node
  val = p1; // may change
 }
 void merge(Node1 &l, Node1 &r)
 {                     // Merge two child nodes
   val = max(l.val, r.val); // may change
 }
};

struct Update1
{
 ll val; // may change
 Update1(ll p1)
 {          // Actual Update
  val = p1; // may change
 }
 void apply(Node1 &a)
 {             // apply update to given node
  a.val -= val; // may change
 }
};

int main()
{
  // here we have to update all the node and the apply and merge function because 
  // are range updates and not just point updates , hence there could be overlap
  // also if we have more than one type of update we can have a struct of updates 
  // and then pass that to the update function 
 int n, q;
 cin >> n >> q;
 vector<ll> arr(n);
 rep(i, 0, n) cin >> arr[i];

 vector<ll> quer(q);
 SegTree<Node1, Update1> segtree(n, arr);
 for (int i = 0; i < q;i++)
 {

  }

}
