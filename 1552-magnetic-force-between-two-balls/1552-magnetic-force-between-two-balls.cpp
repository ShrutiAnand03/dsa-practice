class Solution {
public:
    bool check(int mid, vector<int>& position, int m){
        // can i place m balls such that every gap is atleast mid.
        int no_of_balls_placed =1;
        int last_ball_position =position[0];

        for(int i=1; i<position.size();i++){
            // cout<<"position minus: "<<position[i]-last_ball_position<<endl;
            if(position[i]-last_ball_position >= mid){
                no_of_balls_placed++;
                last_ball_position = position[i];
            } 
        }

        // cout<<"Balls placed:"<<no_of_balls_placed<<endl;

        return no_of_balls_placed >= m;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());

        int low =1;
        int high = position[position.size()-1] - position[0];
        int ans = low;

        while(low<=high){
            int mid = low + (high - low)/2;
            // cout<<"Mid: "<<mid<<endl;

            if(check(mid, position, m)){
                ans = mid;
                low = mid+1;
            }
            else{
                high = mid -1;
            }
        }

        return ans;

    }
};