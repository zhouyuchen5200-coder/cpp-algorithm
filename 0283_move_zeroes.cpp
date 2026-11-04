// 题目：283. 移动零
// 链接：https://leetcode.cn/problems/move-zeroes/
// 思路：快慢指针，把非零元素换到前面，0 自然被挤到末尾

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int k = 0;
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] != 0) {
                swap(nums[k], nums[i]);
                ++k;
            }
        }
    }
};