class Solution {
  public:
    vector<int> addFraction(int num1, int den1, int num2, int den2) {
      vector<int>res ;
      int rnum = num1*(lcm(den1,den2)/den1) + num2*(lcm(den1,den2)/den2);
      int rden = lcm(den1,den2);
      
      res.push_back(rnum/gcd(rnum,rden));
      res.push_back(rden/gcd(rnum,rden));
        return res;
    }
};
