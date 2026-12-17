class Solution {
public:
    bool isAnagram(string word1,string word2){
        if(word1.size() != word2.size())
            return false;

        vector<int> temp(26,0);
        int n = word1.size();
        for(int i = 0;i<n;i++){
            temp[word1[i] - 'a']++;
            temp[word2[i] - 'a']--;
        }
        for(int i = 0;i<26;i++){
            if(temp[i] != 0){
                return false;
            }
        }
        return true;
    }
    vector<string> removeAnagrams(vector<string>& words) {
        vector<string> result;
        int n = words.size();
        result.push_back(words[0]);
        for(int i = 1;i<n;i++){
            if(!isAnagram(result.back(),words[i])){
                result.push_back(words[i]);
            }
        }
        return result;
    }
};