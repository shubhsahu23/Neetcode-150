  #include<bits/stdc++.h>
  using namespace std;

  //bruteforce approach 
  // time complexity - o(n^2)

  // vector<int> twoSum(vector<int> arr,int target){
  //   for(int i=0;i<arr.size();i++){
  //     for(int j=i+1;j<arr.size();j++){
  //       if(arr[i]+arr[j]==target){
  //         return {i,j};
  //       }
  //     }
  //   }
  //   return {};
  // }

  //2-pointer approach
  // time complexity O(n log n) for this approah array should be sorted

  // vector<int> twoSum(vector<int> arr,int target){
  //   sort(arr.begin(),arr.end());
  //   int i=0;
  //   int j= arr.size()-1;
  
  //   while(i<j){
  //     if(arr[i]+arr[j]==target){
  //       return {i,j};
  //     }
  //     else if(arr[i]+arr[j]>target){
  //       j--;
  //     }
  //     else{
  //       i++;
  //     }
  //   }
  //   return {};
  // }

  // optimized approach using map
  //time complexity O(n)

  vector<int> twoSum(vector<int> arr,int target){
    unordered_map<int,int> m;
    for(int i=0;i<arr.size();i++){
      int first=arr[i];
      int second=target-arr[i];
      if(m.find(second)!=m.end()){
        return {m[second],i};
      }
      m[first]=i;
    }
    return {};
  }


  int main(){
    vector<int> arr={2,7,11,15};
    int target=9;
    vector<int> ans=twoSum(arr,target);
    for(int x:ans){
      cout<<x;
    }
  }