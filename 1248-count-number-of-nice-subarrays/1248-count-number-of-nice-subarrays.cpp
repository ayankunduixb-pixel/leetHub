class Solution {
public:
    int atMost(vector<int>& nums, int goal) {
        if(goal < 0) return 0;
        int cnt = 0,currSum = 0;
        int l = 0,r = 0;
        while(r < nums.size()){
            currSum += (nums[r] % 2);
            while(currSum > goal){
                currSum -= (nums[l] % 2);
                l++;
            }
            cnt += (r-l+1);
            r++;
        }
        return cnt;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums,k) - atMost(nums,k-1);
    }
};