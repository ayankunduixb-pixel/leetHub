class Solution {
public:
    int lengthOfLastWord(string s) {
        int i=s.size()-1;
        while (s[i] == ' ') {
            i--;
        }
        int end = i;
        while (s[i] != ' ') {
            i--;
            if(i<0) break;
        }
        return end-i;
    }
};