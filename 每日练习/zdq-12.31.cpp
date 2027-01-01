//2026年最后一题
//力扣232，用两个栈模拟队列
//先将数据存到一个辅助栈，再存进数据栈，这样数据栈就是先进的元素先出的
//还可以优化一下，新进来的数据就先在s1攒着，只有要出队并且s2为空再倒一遍数据，这样可以减少数据的捣鼓
#include<bits/stdc++.h>
using namespace std;

class MyQueue {
    stack<int> s1;//临时装数据的
    stack<int> s2;//真正的队列
public:
    MyQueue() {
    }
    
    //每次新加元素都要先利用两个栈捣鼓一下数据
    void push(int x) {
        while(!s2.empty()){
            int a=s2.top();
            s2.pop();
            s1.push(a);
        }
        s1.push(x);
        while(!s1.empty()){
            int b=s1.top();
            s1.pop();
            s2.push(b);
        }
    }
    
    int pop() {
        int x=s2.top();
        s2.pop();
        return x;
    }
    
    int peek() {
        return s2.top();
    }
    
    bool empty() {
        return s2.empty();
    }
};