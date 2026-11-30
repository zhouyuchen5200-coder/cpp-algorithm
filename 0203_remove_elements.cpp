// 题目：203. 移除链表元素
// 链接：https://leetcode.cn/problems/remove-linked-list-elements/
// 思路：虚拟头结点，统一处理删除头结点的情况
class Solution {
public:
    ListNode* removeElements(ListNode* head, int target) {
        ListNode* dummy = new ListNode(0);//假造节点
        dummy ->next = head;//接到真链表前面
        ListNode* cur = dummy;
        while(cur->next) {
            if(cur->next->val == target){//下个结点的值等于目标么
                cur->next = cur->next->next;
            }
            else{
                cur = cur->next;//不删，cur往后移动一格
            }
        }   
        return dummy->next;
    }
};