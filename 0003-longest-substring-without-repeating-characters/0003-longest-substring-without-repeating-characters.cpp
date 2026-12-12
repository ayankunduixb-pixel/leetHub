class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map<char,int> lastSeen;
        int left = 0,maxLen = 0;
        for(int right = 0;right < n;right++){
            if(lastSeen.count(s[right]) && lastSeen[s[right]] >= left){
                left = lastSeen[s[right]] + 1;
            }
            lastSeen[s[right]] = right;
            maxLen = max(maxLen,right-left+1);
        }
        return maxLen;
    }
};