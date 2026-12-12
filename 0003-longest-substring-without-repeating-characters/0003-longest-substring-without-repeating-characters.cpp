class Solution {
public:
    int optimalApproach1(string s) {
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
    int optimalApproach2(string s) {
        vector<int>present(256,0);
        int n = s.size();

        int left = 0;
        int maxLen = 0;

        for(int right = 0; right < n; right++){
            unsigned char currentIndex = s[right];

            // Remove the character until duplicate leaves the window
            while(present[currentIndex]){
                unsigned char leftIndex = s[left];

                present[leftIndex] = 0;
                left++;
            }
            present[currentIndex] = 1;
            maxLen = max(maxLen,right-left+1);
        }
        return maxLen;
    }
    int lengthOfLongestSubstring(string s) {
        // return optimalApproach1(s);
        return optimalApproach2(s);
    }
};