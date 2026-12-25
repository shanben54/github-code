//Merry Merry Christmas
//力扣155，设计一个最小栈，可以O(1)查找到栈内最小元素
//额外设置一个最小值栈，用于记录栈内不同状态的最小值
#include<bits/stdc++.h>
using namespace std;

class MinStack {
    vector<int> num;
    vector<int> min1;
public:
    MinStack() {
    }
    
    void push(int value) {
        min1.push_back(num.empty()?value:min(value,min1.back()));
        num.push_back(value);
    }
    
    void pop() {
        num.pop_back();
        min1.pop_back();//最小栈和栈同步更新
    }
    
    int top() {
        return num.back();
    }
    
    int getMin() {
        return min1.back();
    }
};