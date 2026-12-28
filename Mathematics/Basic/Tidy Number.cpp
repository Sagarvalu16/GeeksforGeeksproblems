class Solution {
  public:
    bool isTidy(int n) {
        string temp = to_string(n);
        for(int i=0 ;i<temp.size()-1;i++){
            if(temp[i]>temp[i+1]) return false;
        }
        return true;
    }
};
