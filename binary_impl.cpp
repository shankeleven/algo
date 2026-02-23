#include <bits/stdc++.h>
using namespace std;

// only two cathces are
// when to use mid-1/mid+1 or just mid
// check if r or l could still be the answer , else mid-1/mid+1
// always think in terms of whether you want the first y or the last n or viceversa
//
// and l<r or l<=r
// if we still gotta check the value for mid (in search for example) we use =

// keep in mind if you want to go with the closed interval or the open interval
// this would help decide the above stuff
// r = n-1 or r = n
// l<=r or l<r
// r=  mid-r or mid
// ans = mid and l= mid+1 is almost universal as [T T T] l= 1, r=2 0 based would give the intuition

int lowerBound(vector<int> &arr, int x)
{ // [2 4 6 8] x=8 would tell you why = is necessary in closed bound
    int l = 0;
    int r = arr.size() - 1;
    int ans = -1;

    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (arr[mid] >= x)
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    return ans;
}

int upperBound(vector<int> &arr, int x)
{
    int l = 0, r = arr.size() - 1;
    int ans = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (arr[mid] <= x)
        {
            ans = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return ans;
}

int rotation(vector<int> &arr, int x)
{
    int l = 0, r = arr.size() - 1;
    if (arr[l] <= arr[r])
        return 0;

    while (l < r)
    {
        int mid = l + r;

        mid /= 2;
        if (arr[mid] >= arr[0])
            l = mid + 1;
        else
            r = mid;
    }
    return l;
}

int bin(vector<int> &arr, int x)
{
    int l = 0, r = arr.size() - 1;

    while (l <= r)
    {
        int mid = l + r;
        mid /= 2;

        if (arr[mid] == x)
            return mid;
        else if (arr[mid] > x)
            r = mid - 1;
        else
            l = mid + 1;
    }
    return -1;
}

int bitonic(vector<int> &arr)
{
    int l = 1, r = arr.size() - 1;
    int ans = 0;

    while (l <= r)
    {
        int mid = l + (r - l) / 2;

        if (arr[mid] >= arr[mid - 1])
        {
            ans = mid;
            // cout << l<<" "<< r<<" "<< ans << endl;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return ans;
}

// minimise the maximum gap by inserting k extra points

bool check(vector<int> &arr, int x, int k)
{ // if acheiving a maximum gap of x using k extra points is possible
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] > x)
            k -= (((arr[i] + x - 1) / x) - 1);
    }
    if (k < 0)
        return false;
    return true;
}

int insertk(vector<int> &arr, int k)
{

    int l = 0;
    int r = arr.size();
    for (int i = 0; i < arr.size(); i++)
    {
        r = std::max(r, arr[i]);
    }
    int ans = r;

    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (check(arr, mid, k))
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    return ans;
}




// kth element in the merged array

int kless(vector<int> &arr, int x)
{
    auto it= std::upper_bound(arr.begin(), arr.end(), x);
    return std::distance(arr.begin(), it);
}

int counter(vector<int> &arr, vector<int> &brr, int x){
    int count = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        count += kless(brr, x - arr[i]);
    }

    return count;
}

int kelem( vector<int> &arr , vector<int> &brr , int x){
    int l = 0, r = 1e9;
    int ans = -1;

    while(l<=r){
    int mid = l + (r - l) / 2;
    if(counter(arr,brr,mid)<x){
        ans = mid;
        l = mid + 1;
    }
    else{
        r = mid - 1;
    }
    }

    return ans;
}






int main()
{
    int n, x;
    cin >> n >> x;
    vector<int> arr(n), brr(n);

    for (int i = 0; i < n;i++){
        cin >> arr[i];
        cin >> brr[i];
    }

    sort(arr.begin(), arr.end());
    sort(brr.begin(), brr.end());

    cout << kelem(arr, brr, x);
}
