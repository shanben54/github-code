//力扣415，两数相加但是是字符串版本
//新建一个字符串，因为字符串是从最高位开始读所以要逆序变量两个字符串，依次取出相加存储
//但是这样存储的字符串是倒序的，所以最后还要反转一下
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addStrings(string num1, string num2) {
        string s;
        int l=num1.size()-1,r=num2.size()-1;
        int pre=0;
        while(l>=0||r>=0||pre){
            int a=l>=0?num1[l]-'0':0;
            int b=r>=0?num2[r]-'0':0;
            int sum=a+b+pre;
            s.push_back('0'+sum%10);
            pre=sum/10;
            if(l>=0) l--;
            if(r>=0) r--;
        }
        reverse(s.begin(),s.end());
        return s;
    }
};