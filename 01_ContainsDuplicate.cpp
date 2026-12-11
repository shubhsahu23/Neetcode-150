#include<bits/stdc++.h>
using namespace std;

bool containsDuplicate(vector<int>& arr){
  unordered_set<int> st;
  for(int x:arr){
    if(st.count(x)) return true;
    st.insert(x);
  }
  return false;
}

int main(){
  vector<int> arr={1,2,3,4};
  bool duplicate=containsDuplicate(arr);
  cout<< duplicate;
}