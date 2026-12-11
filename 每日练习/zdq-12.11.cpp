//力扣92，区间反转链表，给定一定范围，只反转这个范围的链表
//先找到区间的前一位和第一位，固定第一位不动，把之后的结点依次头插法挂到pre的后面，这样就达到反转的效果，同时也可以和区间后面的部分接上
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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        //设置哑结点，防止第一个结点就是要反转的
        ListNode h;
        h.next=head;
        int n=0;
        ListNode* pre=&h;
        //先来到区间的前一位
        while(n<left-1){
            pre=pre->next;
            n++;
        }
        ListNode* cur=pre->next;
        //依次反转结点，注意次数，虽然有right-left+1个结点，但是cur本身不动，只需要right-left次就行
        for(int i=0;i<right-left;i++){
            ListNode* nxt=cur->next;
            cur->next=nxt->next;
            nxt->next=pre->next;
            pre->next=nxt;
        }
        return h.next;
    }
};