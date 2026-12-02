// 题目：142. 环形链表 II
// 链接：https://leetcode.cn/problems/linked-list-cycle-ii/
// 思路：快慢指针相遇后，一个回到 head，两个同速走，再相遇点即环入口

class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) {
                ListNode* p = head;
                while (p != slow) {
                    p = p->next;
                    slow = slow->next;
                }
                return p;
            }
        }
        return nullptr;
    }
};