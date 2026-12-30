class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;

        stringstream ss(s);
        string token;
        int countWords = 0;

        while(getline(ss,token,' ')){
            words.push_back(token);
            countWords++;
        }

        int n = pattern.size();

        if(n != countWords){
            return false;
        }

        unordered_map<string,char> mpp;
        set<char> used;

        for(int i = 0;i<n;i++){
            string word = words[i];
            char ch = pattern[i];

            if(mpp.find(word) == mpp.end() && used.find(ch) == used.end()){
                mpp[word] = ch;
                used.insert(ch);
            } else if(mpp[word] != pattern[i]){
                return false;
            }
        }
        return true;
    }
};