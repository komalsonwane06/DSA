class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        return backtrak(0, 0, nums, nums.size(), target);
    }

    int backtrak(int i,int s,vector<int>&arr, int n, int k){
        if(i==n){
            if(s==k) return 1;
            else return 0;
        }
        int c1 = backtrak(i+1, s+arr[i], arr, n, k);
        int c2 = backtrak(i+1, s-arr[i], arr, n, k);
        return c1+c2;
    }
};