class Solution {
public:
    bool check(vector<int>& nums, int mid){
        if(nums[mid] < nums[0]) return true;
        return false;
    }
    int findMin(vector<int>& nums) {
        int low =0;
        int high = nums.size() -1;
        int ans = 0;

        while(low <= high){
            int mid = low + (high - low)/2;
            if(check(nums, mid)){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }

        return ans;
    }
    int classicalBs(
        int low, 
        int high, 
        int ans, 
        vector<int>& nums,
        int target
    ){
        while(low<=high){
            int mid = low + (high - low)/2;
            if(nums[mid] == target) return mid;
            if(nums[mid] > target) high = mid-1;
            else low = mid+1;
        }

        return ans;
    }
    int search(vector<int>& nums, int target) {
        int idxMinElement = findMin(nums);
        // apply classical binary search 
        int idx1 = -1, idx2 = -1;
        if(idxMinElement > 0) {
            idx1 = classicalBs(0, idxMinElement-1, -1, nums, target);
        }
        idx2 = classicalBs(idxMinElement, nums.size()-1, -1, nums, target);

        if(idx1!= -1) return idx1;
        return idx2;
    }
};