class Solution {
public:
    bool divideArray(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mpp;

        for(int x : nums){
            mpp[x]++;
        }

        for(auto &p : mpp){
            if(p.second % 2 != 0){
                return false;
            }
        }
        return true;
    }
};