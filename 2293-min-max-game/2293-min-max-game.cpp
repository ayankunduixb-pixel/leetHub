class Solution {
public:
    int minMaxGame(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        while(n > 1){
            int j = 0;
            for(int i = 0; i<n;i+=2){
                if(j % 2 == 0){
                    nums[j++] = min(nums[i],nums[i+1]);
                } else{
                    nums[j++] = max(nums[i],nums[i+1]);
                }
            }
            n /= 2;
        }
        return nums[0];
    }
};