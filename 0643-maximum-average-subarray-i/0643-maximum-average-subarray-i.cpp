class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int l = 0,r = 0;
        int currSum = 0;
        double ans = INT_MIN;
        while(r < nums.size()){
            currSum += nums[r];
            if(r-l+1 == k){
                ans = max(ans,(double)currSum/k);
                currSum -= nums[l];
                l++;
            }
            r++;
        }
        return ans;
    }
};