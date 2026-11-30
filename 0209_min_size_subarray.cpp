// 题目：209. 长度最小的子数组
// 链接：https://leetcode.cn/problems/minimum-size-subarray-sum/
// 思路：滑动窗口，右边界扩张，和 ≥ target 时收缩左边界并记录最短长度

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0, sum = 0;
        int ans = nums.size() + 1;
        for (int right = 0; right < nums.size(); ++right) {
            sum += nums[right];
            while (sum >= target) {
                ans = min(ans, right - left + 1);
                sum -= nums[left];
                ++left;
            }
        }
        return ans == nums.size() + 1 ? 0 : ans;
    }
};