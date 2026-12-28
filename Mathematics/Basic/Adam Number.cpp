class Solution {
  public:
    bool checkAdamOrNot(int n) {
        string reversen = to_string(n);
        reverse(reversen.begin(),reversen.end());
        int revn = stoi(reversen);
        string reversensq = to_string(n*n);
         reverse(reversensq.begin(),reversensq.end());
        return (revn * revn == stoi(reversensq)) ;
    }
};
