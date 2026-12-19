//力扣1047，字符串去除相邻的重复元素
//新建一个string，当栈来使用，拿原字符串的字母依次对比，重复就取出
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeDuplicates(string s) {
        string ans;
        int j=0;
        int i=0;
        while(i<s.size()){
            if(j==0){
                ans.push_back(s[i]);
                j++;
            }else{
                char c=ans[j-1];
                if(c==s[i]){
                    ans.pop_back();
                    j--;
                }else{
                    ans.push_back(s[i]);
                    j++;
                }
            }
            i++;
        }
        return ans;
    }
};