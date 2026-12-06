//力扣704，二分查找值
//直接二分查找，其实这题用闭区间更好
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size();
        while(l<r){
            int mid=l+(r-l)/2;
            if(nums[mid]<target){
                l=mid+1;
            }else{
                r=mid;
            }
        }
        return (l<nums.size()&&nums[l]==target)?l:-1;
    }
};