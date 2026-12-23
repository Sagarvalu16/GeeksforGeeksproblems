class Solution {
  public:
    int clockSum(int x, int y) {
        x = x%12;
        y =y%12;
        if(x ==0 && y==0 ) return 12;
        for(int i=1;i<=y;i++){
            if( x == 12) x=0;
            x++;
        }
        return x;
    }
};
