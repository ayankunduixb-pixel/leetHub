class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        vector<string> temp;
        for(string st : arr){
            mpp[st]++;
        }
        for(string st : arr){
            if(mpp[st] == 1){
                temp.push_back(st);
            }
        }
        if(k <= temp.size()){
            return temp[k-1];
        }
        return "";
    }
};