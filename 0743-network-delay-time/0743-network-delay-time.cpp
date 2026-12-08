class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        vector<int>dist(n+1, INT_MAX);
        dist[k] =0;

        vector<vector<vector<int>>>adj(n+1);

        for(auto &x: times){
            int u = x[0];
            int v = x[1];
            int w = x[2];

            adj[u].push_back({v,w});
        }

        priority_queue< 
            pair<int , int>, 
            vector< pair<int ,int> >, 
            greater< pair<int , int> >
        >pq;

        pq.push({0, k});

        while(!pq.empty()){
            int distance = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if(distance > dist[node]){
                continue;
            }

            for(auto it: adj[node]){
                int adjNode = it[0];
                int weight = it[1];

                if(distance + weight < dist[adjNode]){
                    dist[adjNode] = distance + weight;
                    pq.push({dist[adjNode], adjNode});
                }
            }
        }

        int max_val = 0;

        for(int i=1; i<=n; i++){
            if(dist[i] == INT_MAX) return -1;

            max_val = max(max_val, dist[i]);
        }

        return max_val;
    }
};