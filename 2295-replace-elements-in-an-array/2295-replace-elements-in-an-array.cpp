class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int> mpp;

        // Store each number with its index
        for(int i = 0;i<n;i++){
            mpp[nums[i]] = i;
        }

        // Process all the operations
        for(auto &operation : operations){
            int oldValue = operation[0];
            int newValue = operation[1];

            // Find index of old Value
            int index = mpp[oldValue];
            // Update the array
            nums[index] = newValue;
            // update the map
            mpp.erase(oldValue);
            mpp[newValue] = index;
        }
        return nums;
    }
};