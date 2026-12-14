class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> freq;
        for(int i = 0;i<n;i++){
            if(freq.find(nums[i]) == freq.end()){
                freq[nums[i]] = 1;
            } else{
                freq[nums[i]]++;
            }
        }
        int sum = 0;
        for(int x : nums){
            if(freq[x] == 1){
                sum += x;
                freq[x] = 0;
            }
        }
        return sum;
    }
};