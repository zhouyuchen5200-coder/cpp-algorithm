// 题目：24. 两两交换链表中的节点
// 链接：https://leetcode.cn/problems/swap-nodes-in-pairs/
// 思路：虚拟头结点 + 三指针，每轮交换两个结点并接回前驱

class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* prev = dummy;

        while (prev->next != nullptr && prev->next->next != nullptr) {
            ListNode* first  = prev->next;
            ListNode* second = first->next;

            first->next  = second->next;
            second->next = first;
            prev->next   = second;

            prev = first;
        }
        return dummy->next;
    }
};