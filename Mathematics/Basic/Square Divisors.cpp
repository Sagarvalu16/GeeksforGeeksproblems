class Solution {
  public:
    int squareFactor(int n) {
        int count =0;
        for(int i=1;i<=sqrt(n);i++){
            int sq = i*i;
            if(n%sq == 0) count++;
        }
        return count ;
    }
};
