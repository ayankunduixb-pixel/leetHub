class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int> mpp;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            if(nums[i] % 2 == 0){
                mpp[nums[i]]++;
            }
        }
        int ans = -1;
        int maxFreq = 0;
        for(auto &it : mpp){
            if(it.second > maxFreq){
                maxFreq = it.second;
                ans = it.first;
            } else if(it.second == maxFreq){
                ans = min(ans,it.first);
            }
        }
        return ans;
    }
};