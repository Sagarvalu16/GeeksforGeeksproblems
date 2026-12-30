class Solution {
  public:
    vector<int> lcmAndGcd(int a, int b) {
        vector<int>res;
        res.push_back(lcm(a,b));
        res.push_back(gcd(a,b));
        return res;
    }
};
