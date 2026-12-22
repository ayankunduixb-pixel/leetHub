class Solution {
public:
    int temp(vector<int>& nums, int goal) {
        if(goal < 0) return 0;
        int cnt = 0,currSum = 0;
        int l = 0,r = 0;
        while(r < nums.size()){
            currSum += nums[r];
            while(currSum > goal){
                currSum -= nums[l];
                l++;
            }
            cnt += (r-l+1);
            r++;
        }
        return cnt;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return temp(nums,goal) - temp(nums,goal-1);
    }
};