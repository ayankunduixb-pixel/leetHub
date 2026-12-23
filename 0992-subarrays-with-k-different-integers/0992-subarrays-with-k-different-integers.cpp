class Solution {
public:
    // int bruteForceApproach(vector<int>& nums, int k){
    //     int n = nums.size();
    //     int cnt = 0;
    //     for(int i = 0;i<n;i++){
    //         unordered_map<int,int> mpp;
    //         for(int j = i;j<n;j++){
    //             mpp[nums[j]]++;
    //             if(mpp.size() == k){
    //                 cnt++;
    //             } else if(mpp.size() > k){
    //                 break;
    //             }
    //         }
    //     }
    //     return cnt;
    // }
    int func(vector<int>& nums, int k){
        if (k < 0) return 0;
        int n = nums.size();
        int cnt = 0;
        int l = 0,r = 0;
        unordered_map<int,int> mpp;
        while(r < n){
            mpp[nums[r]]++;
            while(mpp.size() > k){
                mpp[nums[l]]--;
                if(mpp[nums[l]] == 0){
                    mpp.erase(nums[l]);
                }
                l++;
            }
            cnt += (r-l+1);
            r++;
        }
        return cnt;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        // return bruteForceApproach(nums,k); // TLE
        return func(nums,k) - func(nums,k-1);
    }
};