class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        unordered_map<char,int> mpp,required;
        for(char ch : s){
            mpp[ch]++;
        }
        for(char ch :  target){
            required[ch]++;
        }
        int cnt = INT_MAX;
        for(auto [ch,freq] : required){
            cnt = min(cnt,mpp[ch]/freq);
        }
        return cnt == INT_MAX ? 0 : cnt;
    }
};