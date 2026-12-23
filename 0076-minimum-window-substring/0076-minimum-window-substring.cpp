class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.length();
        int n = t.length();
        int l = 0,r = 0;
        int cnt = 0;
        int minLength = INT_MAX;
        int startIndex = -1;
        if(m < n) return "";
        vector<int> hash(256,0);
        for(int i = 0;i<n;i++){
            hash[t[i]]++;
        }
        while(r < m){
            if(hash[s[r]] > 0){
                cnt++;
            }
            hash[s[r]]--;
            while(cnt == n){
                if(r-l+1 < minLength){
                    minLength = r-l+1;
                    startIndex = l;
                }
                hash[s[l]]++;
                if(hash[s[l]] > 0){
                    cnt--;
                }
                l++;
            }
            r++;
        }
        return startIndex == -1 ? "" : s.substr(startIndex,minLength);
    }
};