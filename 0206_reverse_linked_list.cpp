// 题目：206. 反转链表
// 链接：https://leetcode.cn/problems/reverse-linked-list/
// 思路：三指针 prev/cur/nxt，先存后改，逐个掉头
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;//头
        ListNode* cur = head;
        while(cur!=nullptr){
           ListNode* nxt = cur->next;
           cur->next = prev;
           prev = cur;
           cur = nxt;
        }    
        return prev;        
    }
};