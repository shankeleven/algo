#include <bits/stdc++.h>

using namespace std;

int main(){

 string s;
 cin >> s;

 int len = s.length();
 int freq[26] = {0};

 string result = "";

 for(char ch: s){
  freq[ch - 'A']++;
 }


//  for (auto i: freq){
//    cout << i << " ";
//  }
//  cout << endl;
// frequency working well

 bool odd[26] = {false};
 int count = 0;
 char rep = '0';
 for (int i = 0; i < 26; i++)
 {
  if(freq[i]%2!=0){
    count++;
    odd[i] = true;
    freq[i]--;}
 }

 if(count>1){
   cout << "NO SOLUTION";
   return 0;
 }
// set for odd ones

// for(bool o: odd){
//   cout << o << " ";
// }
// cout << endl<< " new freq: "<<endl;
for (int i = 0; i < 26; i++)
{
  // cout << "older : "<< freq[i] << " newer:";
  freq[i] /= 2;
  // cout << freq[i] << " ";
  while (freq[i]--)
  {
    result.push_back('A' + i);
  }
}

// cout << endl;
string rev = "";
for (int i = result.length() - 1; i >= 0; i--)
{
  rev.push_back(result[i]);
}
 for (int i = 0; i < 26;i++)
 {
  if(odd[i]){
    result.push_back('A'+i);
  }
 }
 for(char ch:rev){
   result.push_back(ch);
 }
 cout << result;
}