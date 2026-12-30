class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_map<string,int> mpp;
        for(int i = 0;i < paragraph.size();){
            string s = "";
            while(i < paragraph.size() && isalpha(paragraph[i])){
                s.push_back(tolower(paragraph[i++]));
            }
            while(i < paragraph.size() && !isalpha(paragraph[i])){
                i++;
            }
            mpp[s]++;
        }
        for(auto x : banned){
            mpp[x] = 0;
        }
        string res = "";
        int count = 0;
        for(auto x : mpp){
            if(x.second > count){
                res = x.first;
                count = x.second;
            }
        }
        return res;
    }
};