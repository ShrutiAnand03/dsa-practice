class Solution {
public:
    int check(int mid, vector<int>& weights, int d){
        // can we load all the materials in days d if the ship weight is mid

        int ship_capacity_left =0;
        int no_of_days = 0;
        for(int i=0; i< weights.size(); i++){
            if(ship_capacity_left >= weights[i]){
                ship_capacity_left -= weights[i];
            }
            else{
                no_of_days++;
                if(no_of_days > d) return 0;

                ship_capacity_left = mid;
                if(ship_capacity_left >= weights[i]){
                    ship_capacity_left -= weights[i];
                }
                else{
                    return 0;
                }
            }
        }
        return 1;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low =0, high =0;
        long long sum =0;
        int ans = low;

        for(int i=0; i<weights.size(); i++){
            low = max(low, weights[i]);
            sum += weights[i];
        }

        high = sum;

        while(low<=high){
            int mid = low + (high - low)/2;
            if(check(mid, weights, days)){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid + 1;
            }
        }

        return ans;
    }
};