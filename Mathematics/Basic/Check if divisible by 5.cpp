class Solution {
  public:
    bool divisibleBy5(string &n) {
        if(n.back() == '5' || n.back()== '0') return true;
        return false;
        
    }
};
