class Solution {
public:
    bool isPalindrome(int start, int end, string &s){
        while(start<end){
            if(s[start]!=s[end]) return false;
            start++;
            end--;
        }

        return true;
    }
    void solve(
        int idx, 
        int n, 
        string &s, 
        vector<string>& curr, 
        vector<vector<string>>& ans
    ){
        if(idx == n){
            ans.push_back(curr);
            return;
        }


        for(int i=idx; i<n; i++){
            if(isPalindrome(idx, i, s)){
                curr.push_back(s.substr(idx, i-idx+1));
                solve(i+1, n, s, curr, ans);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>curr;

        solve(0, s.size(), s, curr, ans);
        return ans;
    }
};