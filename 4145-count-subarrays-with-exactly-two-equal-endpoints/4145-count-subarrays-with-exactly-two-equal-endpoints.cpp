class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int> mpp;
        for(auto x : nums){
            mpp[x]++;
        }
        int ans = 0;
        for(auto it : mpp){
            ans += it.second - 1;
        }
        return ans;
    }
};