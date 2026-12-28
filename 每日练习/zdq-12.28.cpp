//力扣24，交换链表里相邻的两个结点
//用三个指针进行移动，如果只剩一个结点就不用管了，还剩两个结点就交换这两个结点
#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {} 
};

class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode h;//先设置哑结点
        h.next=head;
        ListNode* pre=&h;
        ListNode* left;
        ListNode* right;
        while(pre->next&&pre->next->next){
            left=pre->next;
            right=pre->next->next;
            left->next=right->next;
            right->next=left;
            pre->next=right;
            pre=left;
        }
        return h.next;
    }
};