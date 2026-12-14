class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        int n = names.size();
        unordered_map<int,string> mpp;
        vector<string> ans(n);

        for(int i = 0;i<n;i++){
            mpp[heights[i]] = names[i];
        }

        sort(heights.begin(),heights.end());

        int j = 0;
        for(int i = n-1;i>=0;i--){
            ans[j++] = mpp[heights[i]];
        }

        return ans;
    }
};