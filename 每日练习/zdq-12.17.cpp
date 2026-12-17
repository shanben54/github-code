//力扣560，求数组里和为k的子数组个数
//可以使用前序和，中间某一段子数组的和就是两端元素的前序和之差
//区间[i,j]的和为j前序和-i前序和，也就是j前序和=i前序和+k
//利用哈希表来存储查找是否存在值为当前前序和-k的前序和
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>m;//用哈希表储存这个前序和出现的次数，防止有负数或者0重复的情况
        int ans=0,num=0;
        m[0]=1;//先填入0
        for(auto x:nums){
            num+=x;
            ans+=m[num-k];//加上这个前序和的出现次数
            m[num]++;//更新当前前序和的出现次数
        }
        return ans;
    }
};