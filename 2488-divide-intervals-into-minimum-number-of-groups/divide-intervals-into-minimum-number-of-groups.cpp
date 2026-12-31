class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        //step-1(Sort based on starting point)
        sort(begin(intervals), end(intervals));   //O(nlogn)

        //step-2(Define min-heap to store ending point of each group)
        priority_queue<int, vector<int>, greater<int>> pq;

        //step-3(Process each interval one by one)
        for(vector<int>& interval : intervals) {
            int start = interval[0];
            int end = interval[1];

            if(!pq.empty() && start > pq.top()) {
                pq.pop();
            }

            pq.push(end);
        }

        //step-4 size of heap (which is nothing but number of groups) 
        return pq.size();        
    }
};