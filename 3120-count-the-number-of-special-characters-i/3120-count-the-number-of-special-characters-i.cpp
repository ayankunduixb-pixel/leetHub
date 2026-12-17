class Solution {
public:
    int numberOfSpecialChars(string word) {
        vector<int> vec(58, 0);

        for(char ch : word) {
            vec[ch - 'A']++;
        }
        int cnt = 0;
        for(int i = 57; i >= 32; i--) {
            if(vec[i] > 0 && vec[i - 32] > 0) {
                cnt++;
            }
        }

        return cnt;
    }
};