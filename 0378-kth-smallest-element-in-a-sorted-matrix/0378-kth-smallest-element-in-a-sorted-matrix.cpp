class Solution {
public:
    bool check(long long mid, vector<vector<int>>& matrix, int k, int n){
        long long cnt =0;
        int i=0, j=n-1;

        while(i>=0 && i<=n-1 && j>=0 && j<=n-1){
            if(matrix[i][j] > mid){
                j--;
            }
            else{
                i++;
                cnt+=j+1;
            }
        }

        return cnt>=k;
    }
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();

        long long low = matrix[0][0];
        long long high = matrix[n-1][n-1];

        // so our search spaceis between low and high
        long long ans = high;

        while(low<=high){
            long long mid = low + (high - low)/2;
            if(check(mid, matrix, k, n)){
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