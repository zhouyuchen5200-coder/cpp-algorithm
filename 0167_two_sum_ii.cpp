// 题目：167. 两数之和 II - 输入有序数组
// 链接：https://leetcode.cn/problems/two-sum-ii-input-array-is-sorted/
// 思路：左右双指针，和小于 target 左指针右移，和大于 target 右指针左移

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            int sum = numbers[left] + numbers[right];

            if (sum == target) {
                return {left + 1, right + 1};
            } else if (sum < target) {
                ++left;
            } else {
                --right;
            }
        }
        return {};
    }
};