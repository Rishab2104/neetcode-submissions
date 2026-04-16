class Solution {
public:
    int climbStairs(int n) {
        double sq = sqrt(5);
        double ph = (1 + sq)/2;
        double ps = (1-sq)/2;

        n++;
        return round((pow(ph, n) - pow(ps,n))/sq);
    }
};
