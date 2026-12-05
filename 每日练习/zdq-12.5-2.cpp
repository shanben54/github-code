//力扣1，两数之和，给定数组和target，求合为target的两个数的下标
#include<bits/stdc++.h>
using namespace std;

//排序加双指针，得先把值和下标绑定，不然sort后下标就乱了
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> s;
        for(int i=0;i<nums.size();i++){
            s.push_back({nums[i],i});
        }
        sort(s.begin(),s.end());
        int l=0,r=s.size()-1;
        while(l<r){
            int sum=s[l].first+s[r].first;
            if(sum==target){
                return {s[l].second,s[r].second};
            }else if(sum<target){//小了向右找
                l++;
            }else{//大了向左找
                r--;
            }
        }
        return {};
    }
};

//哈希表，遍历数组，每次都查找表里有没有需要的值，没有就把当前的值存入
class Solution2{
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++){
            int a=target-nums[i];
            if(m.count(a)) return {m[a],i};//直接查询有没有需要的值
            m[nums[i]]=i;
        }
        return {};
    }
};