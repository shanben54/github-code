//力扣128，寻找数组里的最长连续序列，数字在数组里不一定要连续，复杂度O(n)
//用哈希表将数组元素储存起来，然后对于查询数组x的下一位有没有在数组里判断序列长度
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(auto x:nums){
            s.insert(x);
        }
        int ans=0;
        for(auto x:s){//是遍历s而不是nums，s里是去重后的数据，可以避免重复起点导致复杂度超出O(n)
            if(s.count(x-1)) continue;//注意剪枝，只有起点才开始寻找，不然每个元素都寻找一遍复杂度是O(n^2)
            int a=x+1;
            int num=1;
            while(s.count(a)){
                num++;
                a++;
            }
            ans=max(ans,num);
        }
        return ans;
    }
};