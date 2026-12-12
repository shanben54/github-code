//力扣1480，求当前的前缀和
//终于考完六级了，直接秒杀
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum=0;
        vector<int> ans(nums.size());
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            ans[i]=sum;
        }
        return ans; 
    }
};