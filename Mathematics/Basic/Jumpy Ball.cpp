class Solution {
  public:
    int jumpyBall(int h) {
        int sum =0;
        while(h>0){
            sum += h*2;
            h = floor(h/2);
        }
        return sum;
    }
};
