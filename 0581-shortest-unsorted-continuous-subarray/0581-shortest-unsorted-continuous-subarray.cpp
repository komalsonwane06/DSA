class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        vector<int> temp{nums.begin(), nums.end()};
        sort(temp.begin(), temp.end());
        int n = nums.size();
        int i=0, j=n-1;
        while(i<n && nums[i] == temp[i]) i++;
        while(j>=0 && nums[j] == temp[j]) j--;
        if(i>j) return 0;
        return j-i+1;
    }
};