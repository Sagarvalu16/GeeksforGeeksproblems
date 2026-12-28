class Solution {
  public:
    vector<int> properCubes(int a, int b) {
        vector<int>res ;
       int cba = cbrt(a);
       int cbb=cbrt(b);
        for(int i = cba;i<=cbb;i++){
           if(a <= (i*i*i)){
                res.push_back(i*i*i);
           }
        }
        if(res.empty()) res.push_back(-1);
        return res;
    }
};
