// 题目：21. 合并两个有序链表
// 链接：https://leetcode.cn/problems/merge-two-sorted-lists/
// 思路：虚拟头结点 + 尾指针，谁小接谁，最后把剩余的整段接上

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;

        while (list1 && list2) {
            if (list1->val <= list2->val) {
                tail->next = list1;
                list1 = list1->next;
            } else {
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next;
        }

        tail->next = (list1 != nullptr) ? list1 : list2;
        return dummy->next;
    }
};