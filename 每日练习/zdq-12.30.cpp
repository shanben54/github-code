//我写的第100道力扣题
//力扣143，交叉重排链表
//先利用快慢指针找到中点，再将后半链表反转，再交替合并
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
    void reorderList(ListNode* head) {
        ListNode* pre=head;
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next){
            fast=fast->next->next?fast->next->next:fast->next;
            slow=slow->next;
        }
        ListNode* a=nullptr;
        ListNode* b=slow->next;
        slow->next=nullptr;//注意要重置一下slow后续，不然会产生环
        while(b){
            ListNode* nxt=b->next;
            b->next=a;
            a=b;
            b=nxt;
        }
        ListNode* left=pre->next;
        ListNode* right=a;
        while(right!=nullptr){
            ListNode* nxt=right->next;
            right->next=pre->next;
            pre->next=right;
            pre=right->next;
            right=nxt;
        }
    }
};