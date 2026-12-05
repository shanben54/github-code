//力扣2，两数相加，给定两个链表，相当于一个数字的逆序，从个位开始，返回这两个数相加后的链表
//新建一个链表，依次对两个链表读数，注意进位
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* first=l1;
        ListNode* second=l2;
        int cur;
        int pre=0;
        ListNode* ans=new ListNode;
        ListNode* now=ans;
        while(first&&second){
            cur=first->val+second->val+pre;
            if(cur>=10){
                cur%=10;
                pre=1;
            }else{
                pre=0;
            }
            now->next=new ListNode(cur);
            now=now->next;
            first=first->next;
            second=second->next;
        }
        while(first){
            cur=first->val+pre;
            if(cur>=10){
                cur%=10;
                pre=1;
            }else{
                pre=0;
            }
            now->next=new ListNode(cur);
            now=now->next;
            first=first->next;
        }
        while(second){
            cur=second->val+pre;
            if(cur>=10){
                cur%=10;
                pre=1;
            }else{
                pre=0;
            }
            now->next=new ListNode(cur);
            now=now->next;            
            second=second->next;
        }
        //小心结果比first和second的位数都多
        while(pre){
            now->next=new ListNode(pre);
            pre=0;
        }
        return ans->next;
    }
};