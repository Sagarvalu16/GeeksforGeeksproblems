class Solution {
  public:
    int checkVectors(int a1, int a2, int a3, int b1, int b2, int b3) {
        if((a1==0 && a2==0 && a3==0) || (b1==0 && b2==0 && b3==0)) return 0;
        int dot = a1*b1 + a2*b2 + a3*b3;
        if(dot == 0){
            return 2;
        }
        if((a2 * b3 - a3 * b2) ==0 && (a1 * b3 - a3 * b1) ==0 && (a1 * b2 - a2 * b1) == 0){
            return 1;
        }
        return 0;
    }
};
