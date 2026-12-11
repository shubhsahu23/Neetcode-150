#include<bits/stdc++.h>
using namespace std;
//BY sorting
// bool checkValidAnagram(string s,string t){
//   if(s.length()!=t.length()) return false;
//   sort(s.begin(),s.end());
//   sort(t.begin(),t.end());
//   return s==t;
// }


//By hashing
bool checkValidAnagram(string s,string t){
  if(s.length()!=t.length()) return false;
  int freq[26]={0};
  for(int i=0;i<s.length();i++){
    freq[s[i]-'a']++;
    freq[t[i]-'a']--;
  }
  for(int x:freq){
    if(x!=0) return false;
  }
  return true;
}


int main(){
  string s="anagram";
  string t="nagaram";
  cout<<checkValidAnagram(s,t);
}