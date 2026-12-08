//力扣416，给定数组，判断这个数组能否分为两半合一样的数组
//先计算出数组总和，然后就是01背包问题，查找数组里能否拼出总和的一半，如果可以那就可以分
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        long long sum=0;
        for(auto x:nums){
            sum+=x;
        }
        if(sum%2!=0) return false;//合为奇数直接判负
        int v=sum/2,n=nums.size();
        vector<bool> dp(v+1,false);//dp[i]表示能否拼出合为i
        dp[0]=true;//0是可以的
        for(int i=0;i<n;i++){
            for(int j=v;j>=nums[i];j--){//记得倒序
                dp[j]=dp[j]||dp[j-nums[i]];//更新状态，看看能不能拼成
            }
        }
        return dp[v];
    }
};