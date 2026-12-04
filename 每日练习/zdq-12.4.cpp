//力扣977，给定有序数组，返回平平方后的数组
//因为负数的平方有可能更大，所以用双指针从两端往中间找，进行平方比较入数组
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> ans(nums.size());
        int l=0;
        int r=nums.size()-1;
        int k=r;//下标倒着来
        while(l<=r){
            int la=nums[l]*nums[l];
            int ra=nums[r]*nums[r];
            if(la>ra){
                ans[k--]=la;
                l++;
            }else{
                ans[k--]=ra;
                r--;
            }
        }
        return ans;
    }
};