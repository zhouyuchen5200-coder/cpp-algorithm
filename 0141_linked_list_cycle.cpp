// 题目：141. 环形链表
// 链接：https://leetcode.cn/problems/linked-list-cycle/
// 思路：快慢指针，慢的走一步、快的走两步，相遇即有环

class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true;
        }
        return false;
    }
};