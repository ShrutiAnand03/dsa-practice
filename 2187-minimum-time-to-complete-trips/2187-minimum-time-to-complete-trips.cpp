class Solution {
public:
    bool check(long long mid, vector<int>& time, int totalTrips){
        // can we totalTrips in mid time
        long long no_of_trips_completed =0;

        for(int i=0; i<time.size(); i++){
            no_of_trips_completed += mid/time[i];
        }

        return no_of_trips_completed>=totalTrips;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        int min_time = INT_MAX;
        
        for(int i=0; i<time.size(); i++){
            min_time = min(min_time, time[i]);
        }

        long long low = 1LL*min_time;
        long long high = 1LL*min_time*totalTrips; // here long long is needed
        long long ans = high;

        while(low <= high){
            long long mid = low + (high - low)/2;
            if(check(mid, time, totalTrips)){
                ans = mid;
                high = mid -1;
            }
            else{
                low = mid + 1;
            }
        }

        return ans;
    }
};