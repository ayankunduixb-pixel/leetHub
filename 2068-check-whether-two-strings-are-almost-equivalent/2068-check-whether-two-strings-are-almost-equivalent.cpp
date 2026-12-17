class Solution {
public:
    bool checkAlmostEquivalent(string word1, string word2) {
        int n = word1.size();
        vector<int> w1(26,0);
        for(int i = 0;i<n;i++){
            w1[word1[i] - 'a']++;
            w1[word2[i] - 'a']--;
        }
        for(int diff : w1){
            if(abs(diff) > 3){
                return false;
            }
        }
        return true;
    }
};