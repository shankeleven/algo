#include <iostream>
#include <algorithm>
using namespace std;

bool canDistribute(long long a, long long b, long long n, long long x)
{
    // k = plates for cake a, (n-k) = plates for cake b
    // Need: k >= 1, k <= n-1
    // Need: k * x <= a  =>  k <= a/x
    // Need: (n-k) * x <= b  =>  k >= n - b/x

    long long minK = max(1LL, n - b / x);
    long long maxK = min(n - 1, a / x);

    return minK <= maxK;
}

int solve(long long a, long long b, long long n)
{
    long long left = 1;
    long long right = a + b;
    long long answer = 0;

    while (left <= right)
    {
        long long mid = left + (right - left) / 2;

        if (canDistribute(a, b, n, mid))
        {
            answer = mid;
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    return answer;
}

int main()
{
    long long a, b, n;
    cin >> a >> b >> n;

    cout << solve(a, b, n) << endl;

    return 0;
}