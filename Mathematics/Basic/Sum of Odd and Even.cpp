class Solution {
  public:
    vector<int> findSum(int n) {
       vector<int> res;
       int osum = 0;
       int esum =0;
       for(int i=1;i<=n;i++){
           if(i%2 ==0){
               esum += i;
           }
           else{
               osum += i;
           }
       }
        res.push_back(osum);
        res.push_back(esum);
        return res;
    }
};
