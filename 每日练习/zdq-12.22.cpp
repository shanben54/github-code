//冬至，差不多冬至，一早一晚还是有雨
//力扣189，将数组轮转k位
//最开始想到依次取出最后一位放到开头重复k次，和新开一个数组的办法
//将数组先反转一次，再反转前k个，反转剩下的，就可以达到轮转k位的效果
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k%=n;//先用数组长度取模，防止k过大
        if(k==0) return;
        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());
        return;
    }
};