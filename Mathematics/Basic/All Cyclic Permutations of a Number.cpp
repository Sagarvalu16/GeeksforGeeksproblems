class Solution {
  public:
    vector<int> cyclicPermutations(int n) {
        string s = to_string(n);
        vector<int> res;
        for (int i = 1; i <= s.size(); i++) {
            int val = stoi(s);
            if (find(res.begin(), res.end(), val) == res.end()) {
                res.push_back(val);
            }
            s.insert(0, 1, s[s.size() - 1]);
            s.erase(s.size() - 1, 1);
        }
        return res;
    }
};
