//力扣238，求除当前这个数以外的其他数的乘积，不能用0
//先从左边扫一遍，把当前数左边的乘积记录进去，再从右边扫一遍，将右边的乘积记录进去
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;
        int mul=1;
        for(int i=0;i<nums.size();i++){
            ans.push_back(mul);
            mul*=nums[i];
        }
        mul=1;
        for(int i=nums.size()-1;i>=0;i--){
            ans[i]*=mul;
            mul*=nums[i];
        }
        return ans;
    }
};