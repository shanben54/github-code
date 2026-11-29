//static的测试
#include<iostream>
using namespace std;

class Counter{
public:
    static int alive;//类静态数据成员，只声明
    Counter(){alive++;}
    Counter(const Counter &){alive++;}
    ~Counter(){alive--;}
    //类静态函数成员，无this,访问不了非静态成员
    static int get(){
        return alive;
    }
};
int Counter::alive=0;//需类外定义

int tick(){
    static int n=0;//函数静态数据
    return n++;
}

int main(){
    cout<<tick()<<tick()<<tick()<<endl;
    {
        Counter a,b;
        cout<<Counter::get()<<endl;
        Counter c=a;
        cout<<Counter::get()<<endl;
    }
    cout<<Counter::get()<<endl;
    cout<<sizeof(Counter)<<endl;
    return 0;
}