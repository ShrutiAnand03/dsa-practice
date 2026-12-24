class Solution {
public:
    bool check(int mid, vector<int>&quantities, int n){
        // can we cover <= n stores by distributing <= mid quantities to every store
        long long no_of_stores = 0;

        for(int i=0; i<quantities.size(); i++){
            if(quantities[i]>mid){
                no_of_stores += (quantities[i]+mid-1)/mid;
            }
            else{
                no_of_stores++;
            }
        }

        return no_of_stores<=n;
    }
    int minimizedMaximum(int n, vector<int>& quantities) {
        int low = 1;
        int high = 0;

        for(int i=0; i<quantities.size(); i++){
            high = max(high, quantities[i]);
        }

        int ans = high;

        while(low<=high){
            int mid = low + (high - low)/2;
            
            if(check(mid, quantities, n)){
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
