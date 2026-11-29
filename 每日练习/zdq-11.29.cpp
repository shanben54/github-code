//力扣69，求目标数的平方根
//使用二分来进行查找
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mySqrt(int x) {
        int l=0,r=x,ans=0;
        while(l<=r){
            int mid=l+(r-l)/2;
            if((long long)mid*mid<=x){//long long防止溢出
                ans=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        return ans;
    }
};