class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj (n+1);
        for(int i=0; i < times.size(); i++){
            adj[times[i][0]].push_back({times[i][1],times[i][2]});
        }
        vector<vector<int>> dij(n+1, vector<int>(2));
        for(int i=1; i<=n; i++){
            dij[i][0]=-1;
            dij[i][1]=INT_MAX;
        }
        queue<int> q;
        q.push(k);
        dij[k][1]=0;
        while(!q.empty()){
            int curr=q.front();
            q.pop();
            for(pair<int,int> p : adj[curr]){
                if(dij[p.first][1]> dij[curr][1]+ p.second){
                    dij[p.first][0] = curr;
                    dij[p.first][1]= dij[curr][1]+p.second;
                    q.push(p.first);
                }
            } 
        }
        int time = INT_MIN;
        for(int i=0; i<n+1; i++){
            if(dij[i][1]==INT_MAX) return -1;
            time=max(time,dij[i][1]);
        }
        return time;
    }
};
