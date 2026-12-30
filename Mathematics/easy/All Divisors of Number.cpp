class Solution {
  public:
    vector<int> getDivisors(int n) {
        vector<int>res;
        if(n==1) return {1};
        for(int i=1;i*i<=n;i++){
            if(n%i == 0) {
                res.push_back(i);
                if(i != n/i){
                  res.push_back(n/i);
                }
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};
