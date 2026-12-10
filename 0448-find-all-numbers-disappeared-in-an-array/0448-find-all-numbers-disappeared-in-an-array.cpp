class Solution {
private:
    vector<int> bruteForceApproach(vector<int>& nums) {
        int n = nums.size();
        vector<int> newArr(n+1,0);
        for(int i = 0;i<n;i++){
            newArr[nums[i]] = 1;
        }
        vector<int> ans;
        for(int i = 1;i<=n;i++){
            if(newArr[i] == 0){
                ans.push_back(i);
            }
        }
        return ans;
    }
    vector<int> optimalApproach(vector<int>& nums) {
        int n = nums.size();
        vector<int> result;
        for(int i = 0;i<n;i++){
            int idx = abs(nums[i]) - 1;
            if(nums[idx] < 0){
                continue;
            }
            nums[idx] *= -1;
        }
        for(int i = 0; i <n;i++){
            if(nums[i] > 0){
                result.push_back(i+1);
            }
        }
        return result;
    }
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        // return bruteForceApproach(nums);
        return optimalApproach(nums);
    }
};