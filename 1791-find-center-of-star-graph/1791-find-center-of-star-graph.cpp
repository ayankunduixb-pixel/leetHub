class Solution {
public:
    int bruteForceApproach(vector<vector<int>>& edges) {
        unordered_map<int,int> degree;

        for(auto &vec : edges){
            int u = vec[0];
            int v = vec[1];

            degree[u]++;
            degree[v]++;
        }
        for(auto &it : degree){
            if(it.second == edges.size()){
                return it.first;
            }
        }
        return -1;
    }
    int optimalApproach(vector<vector<int>>& edges) {
        vector<int> first = edges[0];
        vector<int> second = edges[1];

        if(first[0] == second[0] || first[0] == second[1]){
            return first[0];
        }
        return first[1];
    }
    int findCenter(vector<vector<int>>& edges) {
        // return bruteForceApproach(edges);
        return optimalApproach(edges);
    }
};