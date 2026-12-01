class Solution {
public:
    int scheduleCourse(vector<vector<int>>& courses) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; 
        
        for(auto x : courses){ 
            if(x[0] > x[1]) continue; 
            pq.push({x[1], x[0]});
        }
        
        int total = 0;
        priority_queue<int> m_pq;

        while(!pq.empty()){ 
            int a = pq.top().first;
            int b = pq.top().second;
            pq.pop();
            
            if(total + b <= a){
                total += b;
                m_pq.push(b);
            }
            else if(!m_pq.empty() && m_pq.top() > b) {
                total += b - m_pq.top();
                m_pq.pop();
                m_pq.push(b);
            }
        }
        return m_pq.size();
    }
};
