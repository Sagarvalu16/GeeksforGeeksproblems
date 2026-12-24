class Solution {
  public:
    bool checkDivisibleBy36(string &s) {
        long long res = 0;
        for(long long i=0;i<s.size();i++){
            int ld = int(s[i] - '0');
            res = (res *10 + ld)%36;
        }
        
        return res == 0;
    }
};
