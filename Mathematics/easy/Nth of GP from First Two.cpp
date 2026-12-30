class Solution {
  public:
    int termOfGP(int a, int b, int n) {
       int r = b/a;
       return a*pow(r,n-1);
    }
};
