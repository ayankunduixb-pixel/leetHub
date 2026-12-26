class Solution {
public:
    bool isVowel(char ch){
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o'|| ch =='u') return true;
        return false;
    }
    int maxVowels(string s, int k) {
        int l = 0,r = 0;
        int cnt = 0;
        int maxV = 0;
        while(r < s.size()){
            if(isVowel(s[r])){
                cnt++;
            }
            if(r-l+1 == k){
                maxV = max(maxV,cnt);
                if(isVowel(s[l])){
                    cnt--;
                }
                l++;
            }
            r++;
        }
        return maxV;
    }
};