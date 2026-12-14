class Solution {
public:
    int findFirstOccurence(vector<int>& nums, int target){
        int low =0, high = nums.size()-1;
        int ans = -1;

        while(low<=high){
            int mid = low + (high-low)/2;
            if(nums[mid] == target) {
                ans = mid;
                high = mid-1;
            }
            else if(nums[mid] < target) low = mid+1;
            else high = mid-1;
        }
        return ans;
    }
    int findLastOccurence(vector<int>& nums, int target){
        int low =0, high = nums.size()-1;
        int ans = -1;

        while(low<=high){
            int mid = low + (high-low)/2;
            if(nums[mid] == target) {
                ans = mid;
                low = mid+1;
            }
            else if(nums[mid] < target) low = mid+1;
            else high = mid-1;

        }
        return ans; 
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>ans(2, -1);
        if(nums.size() == 0) return ans;

        ans[0] = findFirstOccurence(nums, target);
        ans[1] = findLastOccurence(nums, target);

        return ans;
    }
};