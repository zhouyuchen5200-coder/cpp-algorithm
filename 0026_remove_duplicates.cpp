// 题目：26. 删除有序数组中的重复项
// 链接：https://leetcode.cn/problems/remove-duplicates-from-sorted-array/
// 思路：快慢指针，k 记录下一个不重复元素的位置
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;
        int k = 1;
        for (int i = 1; i < nums.size(); ++i) {
            if (nums[i] != nums[k - 1]) {
                nums[k] = nums[i];
                ++k;
            }
        }
        return k;
    }
};