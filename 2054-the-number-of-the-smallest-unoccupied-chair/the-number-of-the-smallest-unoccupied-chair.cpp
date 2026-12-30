class Solution {
public:
    //Brute force
    int smallestChair(vector<vector<int>>& times, int targetFriend) {
        int n = times.size();

        vector<int> chairs(n, -1);

        int targetFriendArrivalTime = times[targetFriend][0];

        sort(begin(times), end(times)); //based on arrival time

        for(vector<int>& time : times) {
            int arrival = time[0];
            int depart = time[1];

            for(int i = 0; i < n; i++) {
                if(chairs[i] <= arrival) {
                    chairs[i] = depart;

                    if(arrival == targetFriendArrivalTime) {
                        return i;
                    }
                    break;
                }
            }
        }
        return -1;
        
    }
};