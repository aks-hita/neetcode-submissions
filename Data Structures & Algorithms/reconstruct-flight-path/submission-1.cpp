class Solution {
public:
    void dfs(const string& src, vector<string>& res, unordered_map
    <string, vector<string>>& adj){
        while(!adj[src].empty()){
            string temp = adj[src].front();
            adj[src].erase(adj[src].begin());
            dfs(temp, res, adj);
        }
        res.push_back(src);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string,vector<string>> adj;
        for(auto& ticket: tickets){
            adj[ticket[0]];
        }
        for(auto& ticket: tickets){
            adj[ticket[0]].push_back(ticket[1]);
        }
        for(auto& node: adj){
            sort(node.second.begin(), node.second.end());
        }
        vector<string> result;
        dfs("JFK", result, adj);
        reverse(result.begin(),result.end());
        return result;
    }
};
