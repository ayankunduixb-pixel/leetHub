// class Solution {
// public:
//     bool divideArray(vector<int>& nums) {
//         int n = nums.size();
//         unordered_map<int,int> mpp;

//         for(int x : nums){
//             mpp[x]++;
//         }

//         for(auto &p : mpp){
//             if(p.second % 2 != 0){
//                 return false;
//             }
//         }
//         return true;
//     }
// };

// Optimal Approach
class Solution {
public:
    bool divideArray(vector<int>& nums) {
        vector <int> freq(501, 0);
        int n = nums.size();

        for (int ele : nums) {
            freq[ele]++;
        }

        for (int i = 1; i < 501; i++) 
        {
            if(freq[i] % 2 == 1) return false;
        }

        return true;
    }
};