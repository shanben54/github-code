//力扣58，返回字符串里最后一个单词的长度
//从后往前扫，先跳过空格，再扫单词长度
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int ans=0;
        int i=s.size()-1;
        while(i>=0&&s[i]==' ') i--;
        while(i>=0&&s[i]!=' '){
            ans++;
            i--;
        }
        return ans;
    }
};