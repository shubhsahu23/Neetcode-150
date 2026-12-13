#include<bits/stdc++.h>
using namespace std;

string encode(vector<string>& input){
  string ans="";
  for(string s:input){
    ans+=to_string(s.length())+"#"+s;
  }
  return ans;
}

vector<string> decode(string s){
  vector<string> ans;
  int i=0;
  while(i<s.length()){
    int j=i;
    while(s[j]!='#'){
      j++;
    }
    int len =stoi(s.substr(i,j-i));
    string temp=s.substr(j+1,len);
    ans.push_back(temp);
    i=j+1+len;
  }
  return ans;
}


int main(){
  vector<string> input={"Neet","code","love","you"};
  cout<<"Encoded String : "<<encode(input)<<endl;
  vector<string> decoded=decode(encode(input));
  cout<<"Decoded String : ";
  for(string x : decoded) {
        cout << x << " ";
    }

}