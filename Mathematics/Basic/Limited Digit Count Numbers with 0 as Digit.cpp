class Solution {
  public:
    int findCountUpto(int d) {
        int sum =0;
        for(int i=1;i<=d;i++){
          int res = pow(10,i-1);
          int temp = pow(9,i);
          
          sum += 9*res - temp;
        }
        return sum;
    }
};
