class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if (n == 1 || nums[0] > nums[1]) return 0;
        if (nums[n - 1] > nums[n - 2]) return n - 1;
        int left = 1, right = nums.size() - 2;
        while(left <= right){
            if(nums[left]>nums[left-1] && nums[left]>nums[left+1]) return left;
            if(nums[right]>nums[right-1] && nums[right]>nums[right+1]) return right;
            left++;right--;
        }

        return -1;
    }
};