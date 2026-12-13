#include<bits/stdc++.h>
using namespace std;

vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int x:nums){
            m[x]++;
        }
        vector<vector<int>> bucket(nums.size()+1);

        for(auto x:m){
            bucket[x.second].push_back(x.first);
        }

        vector<int> ans;

        for(int i=nums.size();i>=1;i--){
            for(auto x:bucket[i]){
                ans.push_back(x);
            }
            if(ans.size()==k){
                return ans;
            }
        }
        return ans;
    }
int main() {
    vector<int> nums = {1,1,1,2,2,3};
    int k = 2;

    vector<int> ans = topKFrequent(nums, k);

    for(auto x : ans) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}