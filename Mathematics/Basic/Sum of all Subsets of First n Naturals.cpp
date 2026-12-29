class Solution {
  public:
    int sumOfSubsets(int n) {
       return  pow(2,n-1) * (n*(n+1))/2;
    }
};
