class Solution {
public:
    bool Approach1(string s, vector<string>& words) {
        string check;
        for(string &word:words){
            check += word;

            if(check == s){
                return true;
            }
            if(check.length() >= s.length()){
                return false;
            }
        }
        return false;
    }
    bool Approach2(string s, vector<string>& words) {
        int n = s.length();
        int i = 0;

        for(string &word : words){
            for(char ch : word){
                if(i < n && ch == s[i]){
                    i++;
                } else{
                    return false;
                }
            }

            if(i == n) return true;
        }
        return false;

    }
    bool isPrefixString(string s, vector<string>& words) {
        // return Approach1(s,words);
        return Approach2(s,words);
    }
};