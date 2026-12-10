class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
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
};