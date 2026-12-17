class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size();
        unordered_map<int,int> mpp;
        for(int i = 0;i<n;i++){
            mpp[candyType[i]]++;
        }
        int CandyQuantity = n / 2;
        int ans = min(CandyQuantity,(int)mpp.size());
        return ans;
    }
};