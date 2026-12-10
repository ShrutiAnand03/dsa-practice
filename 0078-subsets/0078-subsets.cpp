class Solution {
public:
    void getSubsets(
        int idx,
        int n,
        vector<int>& nums,
        vector<int>& curr,
        vector<vector<int>>& ans
    ){
        if(idx == n){
            ans.push_back(curr);
            return;
        }

        curr.push_back(nums[idx]);
        getSubsets(idx+1, n, nums, curr, ans);
        curr.pop_back();
        getSubsets(idx+1, n, nums, curr, ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>curr;
        int n = nums.size();

        getSubsets(0, n, nums, curr, ans);
        return ans;
    }
};