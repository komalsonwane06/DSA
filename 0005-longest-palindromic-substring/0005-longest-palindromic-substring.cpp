class Solution {
public:
    string longestPalindrome(string s) {
        priority_queue<pair<int, pair<int,int>>> pq;
        int n = s.size();
        for(int i=0; i<n; i++){
            int x = i-1;
            int y = i+1;
            while((x >=0 && y < n) && s[x] == s[y]){
                x--; y++;
            }
            pq.push({(y-1) - (x+1) + 1, {x+1, y-1}});
            if(i < n-1 && s[i] == s[i+1]){
                x = i-1;
                y = i+2;
                while((x >=0 && y < n) && s[x] == s[y]){
                    x--; y++;
                }
                pq.push({(y-1) - (x+1) + 1, {x+1, y-1}});
            }
        }

        string ans;
        int p = pq.top().second.first;
        int q = pq.top().second.second;
        for(int i=p; i<=q; i++){
            ans += s[i];
        }
        return ans;
    }
};