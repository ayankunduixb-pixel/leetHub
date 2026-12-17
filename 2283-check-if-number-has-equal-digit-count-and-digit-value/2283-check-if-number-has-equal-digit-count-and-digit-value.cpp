class Solution {
public:
    bool digitCount(string num) {
        int n = num.size();
        vector<int> freq(10,0);
        for(int i = 0;i<n;i++){
            freq[num[i] - '0']++;
        }
        for(int i = 0;i<n;i++){
            if((num[i] - '0') != freq[i]){
                return false;
            }
        }
        return true;
    }
};