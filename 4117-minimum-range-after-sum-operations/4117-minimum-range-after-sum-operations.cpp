 class Solution {
public:
    int minRange(int a, int b, int c) {
        int mx = max({a, b, c});
        int mn = min({a, b, c});
        return min(a + b + c - mx, mx) - mn;
    }
};
