//力扣150，逆波兰表达式(后缀表达式)求值
//利用栈来存储数据，遇到运算符就取出前两个进行运算
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        for(string x:tokens){
            if(x=="+"||x=="-"||x=="*"||x=="/"){
                int a=s.top();
                s.pop();
                int b=s.top();
                s.pop();
                if(x=="+"){s.push(a+b);}
                if(x=="-"){s.push(b-a);}
                if(x=="*"){s.push(b*a);}
                if(x=="/"){s.push(b/a);}
            }else{
                s.push(stoi(x));//把string转成int
            }
        }
        return s.top();
    }
};