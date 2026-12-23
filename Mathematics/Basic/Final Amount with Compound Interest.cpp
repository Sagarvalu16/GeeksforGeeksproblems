class Solution {
  public:
    int calculateFutureValue(int p, int t, int n, int r) {
        double res =1; 
        for(int i=1;i<=(n*t);i++){
            res *= 1+r/(100.0*n);
        }
        return floor(p*res);
    }
};
