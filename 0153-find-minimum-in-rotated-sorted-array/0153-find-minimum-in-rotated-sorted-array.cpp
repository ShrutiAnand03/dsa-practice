class Solution {
public:
    bool check(vector<int>& nums, int mid){
        if(nums[mid] < nums[0]) return true;
        return false;
    }
    int findMin(vector<int>& nums) {
        int low =0;
        int high = nums.size()-1;
        int ans = nums[0];
        
        while(low<=high){
            int mid = low + (high-low)/2;

            if(check(nums, mid)){
                ans = nums[mid];
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }

        return ans;
    }
};