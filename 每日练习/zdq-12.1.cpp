//力扣162，寻找峰值
//利用二分，如果mid小于mid+1，说明呈上升趋势，那么在mid右边肯定存在下降的峰值(哪怕一直上升最后一个结点就是峰)，反之同理
//使用左闭右开，不断压缩区间，最后只剩一个就是峰
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int l=0;
        int r=nums.size()-1;
        while(l<r){
            int mid=l+(r-l)/2;
            if(nums[mid]<nums[mid+1]){
                l=mid+1;
            }else{
                r=mid;
            }
        }
        return l;
    }
};