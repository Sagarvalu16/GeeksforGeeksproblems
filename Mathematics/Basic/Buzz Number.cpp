class Solution {
  public:
    bool isBuzz(int n) {
        int ld = n%10;
        if(n%7 == 0 || ld ==7){
            return true;
        }
       return false; 
    }
};
