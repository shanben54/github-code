//力扣771，给定两个字符串，求第一个字符串的字符在第一个字符串出现多少次
//用哈希表记录第一个字符串的字符，再去第二个字符串进行查找
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> s;
        for(auto x:jewels){
            s.insert(x);
        }
        int ans=0;
        for(auto x:stones){
            if(s.count(x)) ans++;
        }
        return ans;
    }
};