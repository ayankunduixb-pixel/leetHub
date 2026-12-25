class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_set<int> st;
        int l = 0,r = 0;
        while(r < n){
            // Step-1
            if(abs(l-r) > k){
                st.erase(nums[l]);
                l++;
            }
            // Step-2
            if(st.find(nums[r]) != st.end()){
                return true;
            }
            st.insert(nums[r]);
            r++;
        }
        return false;
    }
};