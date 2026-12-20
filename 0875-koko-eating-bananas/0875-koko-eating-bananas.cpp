class Solution {
public:
    bool check(int mid, vector<int>& piles, int h){
        // will koko be able to eat all the bananas with the speed
        // of k?
        long long no_of_hours =0;

        for(int i=0; i<piles.size(); i++){
            if(piles[i] <= mid){
                no_of_hours++;
            }
            else{
                no_of_hours += ceil(1.0 * piles[i] / mid);
            }
        }
        return no_of_hours<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low =1;
        int high =piles[0];

        for(int i=1; i<piles.size(); i++){
            high = max(high, piles[i]);
        }
        int ans = high;

        while(low <= high){
            int mid = low + (high-low)/2;

            if(check(mid, piles, h)){
                ans = mid;
                high = mid -1;
            }
            else{
                low = mid +1;
            }
        }

        return ans;
    }
};

