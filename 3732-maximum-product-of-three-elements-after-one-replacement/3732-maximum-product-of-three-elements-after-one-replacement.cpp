class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long largest = LLONG_MIN;
        long long secondLargest = LLONG_MIN;
        for(int i = 0;i<n;i++){
            long long val = llabs((long long)nums[i]);
            if(val >= largest){
                secondLargest = largest;
                largest = val;
            }
            else if(val > secondLargest){
                secondLargest = val;
            }
        }
        long long ans = largest * 100000;
        ans *= secondLargest;
        return ans;
    }
};