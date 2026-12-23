class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1) return s;
        vector<string> temp(numRows);
        int n = s.size();
        int pos = 0;
        for(int i=0; i<n; i++){
            temp[pos++] += s[i];
            if(pos == numRows){
                pos -= 2;
                for(; pos > 0 && i + 1 < n; ){
                    temp[pos--] += s[++i];
                }
            }
        }
        string ans;
        for(auto ch : temp){
            ans += ch;
        }
        return ans;
    }
};
