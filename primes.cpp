#include <bits/stdc++.h>

using namespace std;


// sieve of eratosthenes
void is_prime(vector<bool> &is_prime, int len){
 for (int i = 2; i < len;i++){
  int num = 2;
  if(!is_prime[i]) continue;
  while(num*i<len){
   is_prime[num * i] = false;
   num++;
  }
 }
}


// prime-factorisation

int main(){


 int limit = 100000;
 vector<bool> prime(limit, true);
 is_prime(prime, limit);

 int count = 0;
 for (int i = 2; i < limit; i++)
 {
  // cout << prime[i];
  if (prime[i])
  {
   // cout << i << endl;
   count++;
  }
 }
 cout << count;
}
