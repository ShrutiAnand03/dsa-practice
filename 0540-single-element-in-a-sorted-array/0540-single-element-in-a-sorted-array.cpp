class Solution {
public:
    bool check(vector<int>& nums, int mid){
        if(mid%2 != 0 && nums[mid] == nums[mid-1]){
            return false;
        }

        if(mid % 2 == 0){
            if(mid  == nums.size()-1 && nums[mid] == nums[mid-1]) {
                return false; 
            }
            if(nums[mid] == nums[mid+1]) return false;
            else return true;
        }

        return true;
    }
    int singleNonDuplicate(vector<int>& nums) {
        int low = 0;
        int high = nums.size()-1;
        int ans = -1;

        if(nums.size() == 1) return nums[0];

        while(low <= high){
            int mid = low + (high-low)/2;
            if(check(nums, mid)){
                ans = nums[mid];
                high = mid-1;
            }
            else{
                low = mid +1;
            }

            // cout<<"Mid: "<<mid<<endl;
            // cout<<"check: "<<check(nums,mid)<<endl;

        }

        return ans;
    }
};