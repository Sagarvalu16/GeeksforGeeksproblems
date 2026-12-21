class Solution {
  public:
    int maximizeMoney(int n, int k) {
        int mxmoney=0;
        for(int i=1;i<=n;i=i+2){
            mxmoney += k;
        }
        return mxmoney;
        
    }
};
