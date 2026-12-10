class Solution {
public:
    void getPermutations(
        int idx,
        int n,
        vector<int>& nums,
        vector<int>& used,
        vector<int>& curr,
        vector<vector<int>>& ans
    ){
        if(idx == n){
            ans.push_back(curr);
            return;
        }

        for(int i=0; i<n; i++){
            if(!used[i]){
                used[i] = 1; 
                curr.push_back(nums[i]);
                getPermutations(idx+1, n, nums, used, curr, ans);
                curr.pop_back();
                used[i] =0;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>ans;
        vector<int>used(n, 0);
        vector<int>curr;

        getPermutations(0, n, nums, used, curr, ans);
        return ans;
    }
};