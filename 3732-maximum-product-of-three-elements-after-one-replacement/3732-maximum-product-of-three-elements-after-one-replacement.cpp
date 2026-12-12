// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         int n = nums.size();
//         long long largest = LLONG_MIN;
//         long long secondLargest = LLONG_MIN;
//         for(int i = 0;i<n;i++){
//             long long val = llabs((long long)nums[i]);
//             if(val >= largest){
//                 secondLargest = largest;
//                 largest = val;
//             }
//             else if(val > secondLargest){
//                 secondLargest = val;
//             }
//         }
//         long long ans = largest * secondLargest;
//         ans *= 100000;
//         return ans;
//     }
// };

// Optimal Approach
class Solution {
public:
    long long maxProduct(const vector<int>& nums) {
        int max1 = 0, max2 = 0;

        for (int num : nums) {
            num = abs(num);

            if (max1 <= num) {
                max2 = max1;
                max1 = num;
            }
            else if (max2 <= num) {
                max2 = num;
            }
        }

        return max1 * 100'000LL * max2;
    }
};