#include <iostream>
#include <algorithm>
using namespace std;





bool canDistribute(long long a, long long b, long long n, long long x)
{
 if (x > a || x > b)
  return false;

 long long max_plates_a = a / x;
 long long max_plates_b = b / x;

 return (max_plates_a >= 1 && max_plates_b >= 1 && max_plates_a + max_plates_b >= n);
}

long long solve(long long a, long long b, long long n)
{
 long long left = 1;
 long long right = (a + b) / n;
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
 ios_base::sync_with_stdio(false);
 cin.tie(nullptr);

 long long a, b, n;
 cin >> a >> b >> n;

 cout << solve(a, b, n) << endl;

 return 0;
}