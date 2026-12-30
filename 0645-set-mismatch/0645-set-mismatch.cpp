class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp(n+1,0);
        vector<int> ans(2);
        for(int x : nums){
            temp[x]++;
        }
        for(int i = 1;i<=n;i++){
            if(temp[i] == 2 ){
                ans[0] = i;
            } else if(temp[i] == 0){
                ans[1] = i;
            }
        }
        return ans;
    }
};