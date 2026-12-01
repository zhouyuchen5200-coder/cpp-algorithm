// 题目：19. 删除链表的倒数第 N 个结点
// 链接：https://leetcode.cn/problems/remove-nth-node-from-end-of-list/
// 思路：虚拟头结点 + 快慢指针，fast 先走 n+1 步，再同步走到尾

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* fast = dummy;
        ListNode* slow = dummy;

        for (int i = 0; i <= n; ++i) {
            fast = fast->next;
        }

        while (fast != nullptr) {
            slow = slow->next;
            fast = fast->next;
        }

        slow->next = slow->next->next;
        return dummy->next;
    }
};