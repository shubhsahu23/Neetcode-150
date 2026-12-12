
#include<bits/stdc++.h>
using namespace std;

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<vector<string>> ans;
    unordered_map<string, vector<string>> m;

    for(auto x : strs) {
        string temp = x;
        sort(x.begin(), x.end());
        m[x].push_back(temp);
    }

    for(auto x : m) {
        vector<string> temp = x.second;
        ans.push_back(temp);
    }

    return ans;
}

int main() {
    vector<string> strs = {"eat","tea","tan","ate","nat","bat"};

    vector<vector<string>> ans = groupAnagrams(strs);

    for(auto x : ans) {
        for(auto s : x) {
            cout << s << " ";
        }
        cout << endl;
    }

    return 0;
}
