class Solution {
public:
    int maxNumberOfBalloons(string text) {
        string target = "balloon";
        unordered_map<char,int> mpp,required;
        for(char ch : text){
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