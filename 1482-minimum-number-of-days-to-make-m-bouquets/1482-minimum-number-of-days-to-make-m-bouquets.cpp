class Solution {
public:
    bool check(int mid, vector<int>& bloomDay, int m, int k){
        // can we make m bouquets in mid days with k adjacent flowers?
        int no_of_bouquets =0;
        int no_of_adj_flowers = 0;
        
        for(int i=0; i<bloomDay.size(); i++){
            if(bloomDay[i]<=mid) no_of_adj_flowers++;
            else no_of_adj_flowers =0; // reset adjcent flower count;

            if(no_of_adj_flowers == k) {
                no_of_bouquets++;
                no_of_adj_flowers =0;
            }
        }

        return no_of_bouquets >=m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int ans = -1;
        int low = -1, high =-1;

        if(1LL*m*k>bloomDay.size()) return ans;

        for(int i=0; i<bloomDay.size(); i++){
            low = min(low, bloomDay[i]);
            high = max(high, bloomDay[i]);
        }

        while(low<=high){
            int mid = low + (high-low)/2;

            if(check(mid, bloomDay, m , k)){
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