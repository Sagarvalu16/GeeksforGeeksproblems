class Solution {
  public:
    string decimalToBase(int b, int n) {
        string res;
        int bf =n;
        while(bf>0){
            int ld = bf%b;
            bf = bf/b;
            if(ld<=9){
               res.push_back(char('0'+ld));
            }
            if(ld>=10){
                res.push_back(char('A' + (ld -10)));
            }
        }
        reverse(res.begin(),res.end());
        return res;
    }
};
