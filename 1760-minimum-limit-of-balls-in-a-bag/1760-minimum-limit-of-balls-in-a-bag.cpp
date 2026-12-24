class Solution {
public:
    bool check(int mid, vector<int>&nums, int maxOperations){
    // can we have <= mid balls in every bag if we perform <= maxOperations
        long long no_of_operations = 0;
        int n = nums.size();

        for(int i=0; i<n; i++){
            if(nums[i]>mid){
                no_of_operations += (nums[i]+mid-1)/mid -1;
            }
        }

        return no_of_operations<=maxOperations;
    }

    int minimumSize(vector<int>& nums, int maxOperations) {
        int low = 1;
        int high = 0;

        for(int i=0; i<nums.size(); i++){
            high = max(high, nums[i]);
        }

        int ans = high;

        while(low<=high){
            int mid = low + (high - low)/2;

            if(check(mid, nums, maxOperations)){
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
