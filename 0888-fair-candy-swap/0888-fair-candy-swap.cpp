class Solution {
public:
    vector<int> fairCandySwap(vector<int>& a, vector<int>& b) {
        int sa = accumulate(a.begin(), a.end(), 0);
        int sb = accumulate(b.begin(), b.end(), 0);
        
        int d = (sb - sa) / 2;
        
        unordered_set<int> s(b.begin(), b.end());
        
        for (int x : a) {
            if (s.count(x + d)) {
                return {x, x + d};
            }
        }
        
        return {};
    }
};
