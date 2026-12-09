//力扣49，把异位单词归类为一组(单词字母构成一样的单词)
//将单词排序，这样就可以判断是否为异位词，利用哈希表来进行查找存储
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> m;
        for(auto &s:strs){
            string tmp=s;
            sort(tmp.begin(),tmp.end());
            m[tmp].push_back(s);
        }
        for(auto x:m){
            ans.push_back(x.second);
        }
        return ans;
    }
};