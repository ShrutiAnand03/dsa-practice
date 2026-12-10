class Solution {
public:
    void getPermutations(
        int idx,
        int n,
        vector<int>& nums,
        vector<int>& curr,
        vector<int>& used,
        vector<vector<int>>& ans
    ){
        if(idx == n){
            ans.push_back(curr);
            return;
        }

        unordered_set<int> tried; 

        for(int i=0; i<n; i++){
            if(used[i]) continue;
            if(tried.count(nums[i])) continue;
            
            used[i] =1;
            curr.push_back(nums[i]);
            tried.insert(nums[i]);

            getPermutations(idx+1, n, nums, curr, used, ans);
            curr.pop_back();
            used[i] =0;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>>ans;
        vector<int>used(n, 0);
        vector<int>curr;

        getPermutations(0, n, nums, curr, used, ans);
        return ans;
    }
};