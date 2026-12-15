class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int cnt = 0;
        vector<int> freq(101,0);
        for(int x : nums){
            freq[x]++;
        }
        for(int i = 1;i<101;i++){
            if(freq[i] > 0){
                cnt++;
            }
        }
        return cnt;
    }
};