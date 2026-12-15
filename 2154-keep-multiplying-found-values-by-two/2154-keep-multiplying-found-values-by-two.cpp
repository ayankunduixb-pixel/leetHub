class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        set<int> s;
        for(int x : nums){
            s.insert(x);
        }
        for(int x : s){
            if(x == original){
                original *= 2;
            }
        }
        return original;
    }
};