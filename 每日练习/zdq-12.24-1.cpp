//力扣75，给定数组只有012三种数字，进行排序，不能用sort
//使用三路排序，三个指针进行遍历，[0,l)为0，[l,m)为1，[m,r]为还没判断的，(r,nums.size()-1]为2
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int l=0,m=0,r=nums.size()-1;
        while(m<=r){
            if(nums[m]==0){
                swap(nums[l++],nums[m++]);
            }else if(nums[m]==1){
                m++;
            }else{
                swap(nums[r--],nums[m]);//注意这里m不动，因为r的位置也是还没判断的，所以换过来后还需要再判断
            }
        }
    }
};