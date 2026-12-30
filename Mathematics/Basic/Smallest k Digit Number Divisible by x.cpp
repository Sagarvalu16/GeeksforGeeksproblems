class Solution {
  public:
    int smallestKDigitNum(int x, int k) {
        for(int i=pow(10 , k-1);i<pow(10,k);i++){
            if(i%x == 0) return i;
        }
    }
};
