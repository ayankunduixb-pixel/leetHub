// class Solution {
// public:
//     string kthDistinct(vector<string>& arr, int k) {
//         unordered_map<string,int> mpp;
//         vector<string> temp;
//         for(string st : arr){
//             mpp[st]++;
//         }
//         for(string st : arr){
//             if(mpp[st] == 1){
//                 temp.push_back(st);
//             }
//         }
//         if(k <= temp.size()){
//             return temp[k-1];
//         }
//         return "";
//     }
// };

// Optimised Approach
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        freq.reserve(arr.size());
        for (const string& s : arr) freq[s]++;

        for (const string& s : arr) {
            if (freq[s] == 1 && --k == 0) {
                return s;
            }
        }
        return "";
    }
};