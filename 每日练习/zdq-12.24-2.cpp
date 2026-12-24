//力扣509，求第n个斐波那契数
//直接两个数字记录然后循环
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int fib(int n) {
        if(n==0) return 0;
        else if(n==1) return 1;
        else{
            int a=0;
            int b=1;
            int c=0;
            for(int i=1;i<n;i++){
                c=a+b;
                a=b;
                b=c;
            }
            return c;
        }
    }
};