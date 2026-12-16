//力扣67(67!),给定两个二进制数字的字符串，返回相加的结果，也是用二进制字符串表示
//和之前字符串两数相加一模一样，只是把进制改成二进制，只需要把之前的10改成2就行了
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addBinary(string a, string b) {
        string ans;
        int l=a.size()-1;
        int r=b.size()-1;
        int pre=0;
        while(l>=0||r>=0||pre){
            int n1=l>=0?a[l]-'0':0;
            int n2=r>=0?b[r]-'0':0;
            int sum=n1+n2+pre;
            ans.push_back('0'+sum%2);
            pre=sum/2;
            l--;
            r--;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};