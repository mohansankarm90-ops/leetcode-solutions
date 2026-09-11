// Problem: Number of Recent Calls (https://leetcode.com/submissions/detail/2138577840/)
// Runtime: 15 ms | Memory: 64.1 MB

class RecentCounter {
    private:
     queue<int> request;
public:
    RecentCounter() {
        
    }
    
    int ping(int t) {
        request.push(t);
        while(!request.empty() && request.front() < t-3000)
        {
            request.pop();
        }
        return request.size();
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */