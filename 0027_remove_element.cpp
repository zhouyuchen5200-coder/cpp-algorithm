// 题目：27. 移除元素
// 链接：https://leetcode.cn/problems/remove-element/
// 思路：快慢指针，k 记录下一个要写入的位置
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
    if(nums.empty()) return 0;
    int k = 0;
    for (int i = 0;i < nums.size();++i){
        if(nums[i]!=val){
            nums[k]=nums[i];
            ++k;
        }
    }  
return k;
}
};