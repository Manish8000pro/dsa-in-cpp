// 229. Number of Recent Calls
// Time Complexity:O(1)
// Space Complexity:O(n) where n is the number of elements in the queue 
class RecentCounter {
    queue<int>q;
public:
    RecentCounter() {}
    
    int ping(int t) {
        q.push(t);
            while(q.front() < t-3000){
                q.pop();
            }
            return q.size();
    }
};