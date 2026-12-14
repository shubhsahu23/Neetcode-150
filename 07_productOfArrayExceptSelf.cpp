#include<bits/stdc++.h>
using namespace std;


//brute force time complexity O(n^2)
// vector<int> productExceptSelf(vector<int>& arr){
//   vector<int> ans(arr.size());
//   for(int i=0;i<arr.size();i++){
//     int product=1;
//     for(int j=0;j<arr.size();j++){
//       if(i!=j){
//         product*=arr[j];
//       }
//     }
//     ans[i]=product;
//   }
//   return ans;
// }

//optimizing time complexity to O(n)

// vector<int> productExceptSelf(vector<int>& arr){
//   vector<int> prefix(arr.size(),1);
//   for(int i=1;i<arr.size();i++){
//     prefix[i]=prefix[i-1]*arr[i-1];
//   }
//   vector<int> suffix(arr.size(),1);
//   for(int i=arr.size()-2;i>=0;i--){
//     suffix[i]=suffix[i+1]*arr[i+1];
//   }
//   vector<int> ans(arr.size());
//   for(int i=0;i<arr.size();i++){
//     ans[i]=prefix[i]*suffix[i];
//   }
//   return ans;
// }


//optimizing space complexity and time complexity
vector<int> productExceptSelf(vector<int>& arr){
  vector<int> ans(arr.size(),1);
  int prefix=1;
  for(int i=1;i<arr.size();i++){
    ans[i]=prefix*arr[i-1];
    prefix*=arr[i-1];
  }
  int suffix=1;
  for(int i=arr.size()-2;i>=0;i--){
    ans[i]=suffix*arr[i+1];
    suffix*=arr[i+1];
  }
  return ans;
}



int main(){
  vector<int> arr={1,2,3,4};
  vector<int> ans=productExceptSelf(arr);
  for(auto x:ans){
    cout<<x<<" ";
  }
}