class Solution {
public:
    bool isWordInDict(
        string &s, 
        int start, 
        int end, 
        vector<string>& wordDict
    ){
        string sub = s.substr(start, end-start+1);

        for(int i=0; i<wordDict.size(); i++){
            if(wordDict[i] == sub) return true;
        }

        return false;
    }
    void solve(
        int idx,
        int n,
        string &s,
        vector<string>& curr,
        vector<string>& wordDict,
        vector<string>& ans
    ){
        if(idx == n){
            string temp = curr[0];
            for(int i=1; i<curr.size(); i++){
                temp = temp + " " + curr[i];
            }
            ans.push_back(temp);
            return;
        }

        for(int i=idx; i<n; i++){
            if(isWordInDict(s, idx, i, wordDict)){
                curr.push_back(s.substr(idx, i-idx+1));
                solve(i+1, n, s, curr, wordDict, ans);
                curr.pop_back();
            }
        }
    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        vector<string>ans;
        vector<string>curr;
        int n = s.size();

        solve(0, n, s, curr, wordDict, ans);
        return ans;
    }
};