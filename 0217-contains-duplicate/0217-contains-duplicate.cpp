class Solution {
public:
    bool Approach1(vector<int>& nums){
        unordered_map<int,int> mpp;
        for(int x : nums){
            mpp[x]++;
        }
        for(auto &it : mpp){
            if(it.second > 1){
                return true;
            }
        }
        return false;
    }
    bool Approach2(vector<int>& nums){
        sort(nums.begin(),nums.end());
        for(int i = 1; i< nums.size();i++){
            if(nums[i] == nums[i-1]){
                return true;
            }
        }
        return false;
    }
    bool containsDuplicate(vector<int>& nums) {
        // return Approach1(nums);
        return Approach2(nums);
    }
};