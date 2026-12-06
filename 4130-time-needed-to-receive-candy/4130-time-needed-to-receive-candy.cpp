
class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int childBags = (numChildren+8)/8;
        int allbags = (numAdults+numChildren+12)/12;
        int totalbags = min(childBags,allbags);
        return (totalbags-1)*5 <= 0 ? 0 : (totalbags-1)*5;
    }
};