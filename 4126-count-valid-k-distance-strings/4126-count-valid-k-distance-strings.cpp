class Solution {
public:
    long long MOD = 1e9+7;
    long long power(long long x,long long y){
        long long result = 1;
        for(int i = 1;i<=y;i++){
            result = (result * x) % MOD;
        }
        return result;
    }
    int countValidStrings(int n, int k) {
        long long first = power(26,k);
        long long second = power(25,n-k);
        return (first*second) % MOD;
    }
};