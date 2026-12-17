class Solution {
public:
    bool check(vector<int>& nums, int mid){ 
        if(mid == nums.size()-1) return true;
        return nums[mid] > nums[mid+1]; 
    }
    int findPeakElement(vector<int>& nums) {
        int low = 0;
        int high = nums.size() -1;
        int ans = 0;

        while(low<=high){
            int mid = low + (high - low)/2;

            if(check(nums, mid)){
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