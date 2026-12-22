class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int currSum = 0;
        for(int i = 0;i<n;i++){
            currSum += nums[i];
            ans[i] = currSum;
        }
        return ans;
    }
};