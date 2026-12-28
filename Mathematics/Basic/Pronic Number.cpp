class Solution {
  public:
    vector<int> pronicNumbers(int n) {
        vector<int>res;
        int prod = 0;
        for(int i =0;i<=n;i++){
            prod = i*(i+1);
            if(prod>n)break;
            res.push_back(prod);
        }
        return res;
    }
};
