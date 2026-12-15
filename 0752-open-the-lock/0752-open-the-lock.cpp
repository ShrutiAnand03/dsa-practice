class Solution {
public:
    bool findNodeInDeadends(
        string node, 
        unordered_set<string>& deadends
    ){
        return deadends.find(node)!= deadends.end();
    }
    vector<string> getNodeNeighbour(string node, unordered_set<string>& deadends){
        vector<string>nbr;
        for(int i=0; i<4; i++){
            string prevnode=node, nextnode=node;

            if(node[i]=='9') {
                nextnode[i] = '0';
                prevnode[i] = '8';
            }
            else if(node[i]=='0') {
                nextnode[i] = '1';
                prevnode[i] = '9';
            }
            else{
                nextnode[i] = nextnode[i] + 1;
                prevnode[i] = prevnode[i] - 1;
            }

            if(!findNodeInDeadends(prevnode, deadends))nbr.push_back(prevnode);
            if(!findNodeInDeadends(nextnode, deadends))nbr.push_back(nextnode);
        }

        return nbr;
    }
    string getNode(int num){
        string ans="";
        if(num<10) ans = "000" + to_string(num);
        else if(num<100) ans = "00" + to_string(num);
        else if(num<1000) ans = "0" + to_string(num);
        else ans = to_string(num);
        return ans;
    }
    int openLock(vector<string>& deadends, string target) {
        vector<vector<string>>adj(10000);
        vector<int>visited(10000, 0);
        unordered_set<string>deadstrings(deadends.begin(), deadends.end());
        
        for(int i=0; i<10000; i++){
            string node = getNode(i);
            if(findNodeInDeadends(node, deadstrings)) continue;
            adj[stoi(node)]= getNodeNeighbour(node, deadstrings);
        }

        queue<string>q;
        string src = "0000";
        q.push(src);

        visited[stoi(src)] = 1;
        int cnt =0;

        while(!q.empty()){
            int size = q.size();
            while(size--){
                string n = q.front();
                q.pop();

                if(n == target) return cnt;


                for(auto &v: adj[stoi(n)]){

                    if(!visited[stoi(v)]){
                        q.push(v);
                        visited[stoi(v)] = 1;
                    }
                }
            }
            cnt++;
        }

        return -1;

    }
};