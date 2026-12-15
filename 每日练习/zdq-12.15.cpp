//力扣13，罗马数字转整数
//如果这个字符比下一个小就减去这个字符，否则加上
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char,int>m;
        m['I']=1;
        m['V']=5;
        m['X']=10;
        m['L']=50;
        m['C']=100;
        m['D']=500;
        m['M']=1000;
        int ans=0;
        for(int i=0;i<s.size();i++){
            char c=s[i];
            if(i<s.size()-1&&m[c]<m[s[i+1]]){//注意不要越界
                ans-=m[c];
            }else{
                ans+=m[c];
            }
        }
        return ans;
    }
};