class Solution {
  public:
    bool isTrimorphic(int n) {
        string s = to_string(n);
        string cb = to_string(n*n*n);
        
        string sub = cb.substr(cb.size()-s.size(),s.size());
        return sub == s;
    }
};
