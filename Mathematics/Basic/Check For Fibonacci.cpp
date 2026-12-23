class Solution {
  public:
    bool isFibonacci(int n) {
        int csum = 1;
        int a=0;
        int b=1;
        for(int i=1;i<=n;i++){
            
            if(i==1){
                csum = 1;
            }
            else csum = a+b;
            a=b;
            b=csum;
            if(csum == n){
                return true;
            }
            else if(csum>n){
                return false;
            }
        }
    }
};
