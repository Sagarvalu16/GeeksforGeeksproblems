class Solution {
  public:
    bool circleTouch(int x1, int y1, int r1, int x2, int y2, int r2) {
        int dist = (y2-y1)*(y2-y1) + (x2-x1)*(x2-x1);
        int sum = (r1+r2)*(r1+r2) ;
        int diff = (r1-r2)*(r1-r2);
        if(dist>=diff && dist<=sum){
            return true;
        }
        else return false;
    }
};



