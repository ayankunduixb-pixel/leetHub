// class Solution {
// public:
//     vector<int> findErrorNums(vector<int>& nums) {
//         int n = nums.size();
//         vector<int> temp(n+1,0);
//         vector<int> ans(2);
//         for(int x : nums){
//             temp[x]++;
//         }
//         for(int i = 1;i<=n;i++){
//             if(temp[i] == 2 ){
//                 ans[0] = i;
//             } else if(temp[i] == 0){
//                 ans[1] = i;
//             }
//         }
//         return ans;
//     }
// };

// Optimal Approach

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        int dup = -1, missing = -1;
        for(int i = 0;i<n;i++){
            if(nums[abs(nums[i]) - 1] < 0){
                dup = abs(nums[i]);
            } else{
                nums[abs(nums[i]) - 1] *= (-1);
            }
        }
        for(int i = 0;i<n;i++){
            if(nums[i] > 0){
                missing = (i+1);
                break;
            }
        }

        return {dup,missing};
    }
};