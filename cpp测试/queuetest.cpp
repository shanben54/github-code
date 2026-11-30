//对queue，stack,优先队列进行测试
//这三类本身只是容器的适配器，所以本身没有迭代器，不能range-for循环
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
using namespace std;

int main(){
    stack<int> s;
    for(int i=0;i<3;i++){s.push(i);}
    cout<<s.size()<<endl;
    while(!s.empty()){
        cout<<s.top()<<endl;
        s.pop();
    }
    cout<<endl;

    queue<int> q;
    for(int i=0;i<3;i++){q.push(i);}
    cout<<q.size()<<endl;
    while(!q.empty()){
        cout<<q.front()<<endl;
        q.pop();
    }
    cout<<endl;

    priority_queue<int>big;//默认大顶堆
    priority_queue<int,vector<int>,greater<int>> small;//自己定义小顶堆，需要写全参数
    for(auto x:{9,1,7,8}){
        big.push(x);
        small.push(x);
    }
    cout<<big.top()<<" "<<small.top()<<endl;
    return 0;
}