class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxLen = 0,maxFreq = 0;
        int l = 0,r = 0;
        vector<int> temp(26,0);
        while(r < s.size()){
            temp[s[r] - 'A']++;
            maxFreq = max(maxFreq,temp[s[r] - 'A']);
            if(((r-l+1) - maxFreq) > k){
                temp[s[l] - 'A']--;
                maxFreq = 0;
                l++;
            }
            if(((r-l+1) - maxFreq) <= k){
                maxLen = max(maxLen,r-l+1);
            }
            r++;
        }
        return maxLen;
    }
};